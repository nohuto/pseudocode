/*
 * XREFs of ?OnNoRemainingEscalations@SelfDiagSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801A8E10
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::SelfDiagSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3,
        char a4)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-9h] BYREF
  __int64 v9; // [rsp+50h] [rbp+17h]
  __int64 v10; // [rsp+58h] [rbp+1Fh]
  const GUID *v11; // [rsp+60h] [rbp+27h]
  __int64 v12; // [rsp+68h] [rbp+2Fh]
  char *v13; // [rsp+70h] [rbp+37h]
  __int64 v14; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]
  char v16; // [rsp+B8h] [rbp+7Fh] BYREF

  v16 = a4;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
  {
    v9 = v7;
    v13 = &v16;
    v10 = 16LL;
    v11 = v6;
    v12 = 8LL;
    v14 = 1LL;
    TlgWrite(v4, &unk_1802E0041, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    335LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
    (const char *)0x139F);
  JUMPOUT(0x1801A8EB4LL);
}
