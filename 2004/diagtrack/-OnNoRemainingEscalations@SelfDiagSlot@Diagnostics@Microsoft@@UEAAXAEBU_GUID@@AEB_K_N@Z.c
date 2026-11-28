/*
 * XREFs of ?OnNoRemainingEscalations@SelfDiagSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180222140
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800721BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::SelfDiagSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  __int64 *v3; // r8
  char v4; // r9
  __int64 v5; // r10
  char v6; // [rsp+30h] [rbp-19h] BYREF
  __int64 v7; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v9; // [rsp+60h] [rbp+17h]
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  __int64 *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  char *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
  {
    v7 = *v3;
    v6 = v4;
    v13 = &v6;
    v14 = 1LL;
    v11 = &v7;
    v12 = 8LL;
    v9 = v5;
    v10 = 16LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_18032E047,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    (void *)0x14F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
    (const char *)0x139F);
  JUMPOUT(0x1802221F9LL);
}
