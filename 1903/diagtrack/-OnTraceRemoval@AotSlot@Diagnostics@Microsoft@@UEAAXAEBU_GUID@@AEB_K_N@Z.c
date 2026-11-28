/*
 * XREFs of ?OnTraceRemoval@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801A2AB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x1801912A0 (-IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnTraceRemoval(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3,
        char a4)
{
  const GUID *v7; // r8
  const GUID *v8; // r9
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // rax
  int v12; // eax
  int v13; // [rsp+38h] [rbp-9h] BYREF
  __int64 v14; // [rsp+40h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  const struct _GUID *v16; // [rsp+68h] [rbp+27h]
  int v17; // [rsp+70h] [rbp+2Fh]
  int v18; // [rsp+74h] [rbp+33h]
  const unsigned __int64 *v19; // [rsp+78h] [rbp+37h]
  int v20; // [rsp+80h] [rbp+3Fh]
  int v21; // [rsp+84h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  if ( a4 )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
      {
        v18 = 0;
        v21 = 0;
        v16 = a2;
        v17 = 16;
        v19 = a3;
        v20 = 8;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DF91A, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else if ( (((_WORD)qword_18038139E - 2) & 0xFFFD) != 0 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
    {
      v18 = 0;
      v21 = 0;
      v16 = a2;
      v17 = 16;
      v19 = a3;
      v20 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DF966, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( Microsoft::Diagnostics::TraceSlot::IsSlotOwned(this, a2, a3) )
    {
      v11 = *(_QWORD *)this;
      v14 = 0LL;
      LOBYTE(v13) = 0;
      v12 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *, int *))(v11 + 16))(
              this,
              &GUID_NULL,
              &GUID_NULL,
              &v14,
              &v13);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          482LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v12);
        JUMPOUT(0x1801A2C4BLL);
      }
    }
  }
}
