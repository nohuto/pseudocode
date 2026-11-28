/*
 * XREFs of ?OnTraceRemoval@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180145C10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x18013F260 (-IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AlternativeSlot::OnTraceRemoval(
        Microsoft::Diagnostics::AlternativeSlot *this,
        const struct _GUID *a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // [rsp+38h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  const struct _GUID *v12; // [rsp+68h] [rbp+27h]
  int v13; // [rsp+70h] [rbp+2Fh]
  int v14; // [rsp+74h] [rbp+33h]
  const GUID *v15; // [rsp+78h] [rbp+37h]
  int v16; // [rsp+80h] [rbp+3Fh]
  int v17; // [rsp+84h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  if ( (_BYTE)a4 )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x48) != 0 && (qword_1802D0108 & 0x48) == qword_1802D0108 )
    {
      v14 = 0;
      v17 = 0;
      v12 = a2;
      v13 = 16;
      v15 = a3;
      v16 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234E57, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x48) != 0 && (qword_1802D0108 & 0x48) == qword_1802D0108 )
    {
      v14 = 0;
      v17 = 0;
      v12 = a2;
      v13 = 16;
      v15 = a3;
      v16 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234E11, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( Microsoft::Diagnostics::TraceSlot::IsSlotOwned(this, a2, (const unsigned __int64 *)&a3->Data1) )
    {
      v8 = *(_QWORD *)this;
      v10 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(v8 + 32))(v7, &GUID_NULL, &GUID_NULL, &v10);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          565LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v9);
        JUMPOUT(0x180145D93LL);
      }
    }
  }
}
