/*
 * XREFs of ?OnTraceRemoval@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18019E680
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

void __fastcall Microsoft::Diagnostics::AlternativeSlot::OnTraceRemoval(
        Microsoft::Diagnostics::AlternativeSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3,
        char a4)
{
  const GUID *v7; // r8
  const GUID *v8; // r9
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // [rsp+38h] [rbp-9h] BYREF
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
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DF302, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
    {
      v18 = 0;
      v21 = 0;
      v16 = a2;
      v17 = 16;
      v19 = a3;
      v20 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DF1A3, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( Microsoft::Diagnostics::TraceSlot::IsSlotOwned(this, a2, a3) )
    {
      v12 = *(_QWORD *)this;
      v14 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(v12 + 32))(
              v11,
              &GUID_NULL,
              &GUID_NULL,
              &v14);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          615LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v13);
        JUMPOUT(0x18019E7F6LL);
      }
    }
  }
}
