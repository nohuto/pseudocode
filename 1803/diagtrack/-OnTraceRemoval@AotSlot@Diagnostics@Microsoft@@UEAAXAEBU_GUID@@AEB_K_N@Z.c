/*
 * XREFs of ?OnTraceRemoval@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180149D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x18013F260 (-IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnTraceRemoval(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v7; // rax
  __int64 (__fastcall *v8)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *, int *); // rax
  int v9; // eax
  __int64 v10; // [rsp+38h] [rbp-19h] BYREF
  int v11; // [rsp+40h] [rbp-11h] BYREF
  __int64 v12; // [rsp+48h] [rbp-9h]
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  const struct _GUID *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]
  const GUID *v17; // [rsp+88h] [rbp+37h]
  int v18; // [rsp+90h] [rbp+3Fh]
  int v19; // [rsp+94h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( (_BYTE)a4 )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x48) != 0 && (qword_1802D0108 & 0x48) == qword_1802D0108 )
    {
      v16 = 0;
      v19 = 0;
      v14 = a2;
      v15 = 16;
      v17 = a3;
      v18 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235431, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x48) != 0 && (qword_1802D0108 & 0x48) == qword_1802D0108 )
    {
      v16 = 0;
      v19 = 0;
      v14 = a2;
      v15 = 16;
      v17 = a3;
      v18 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023550A, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( Microsoft::Diagnostics::TraceSlot::IsSlotOwned(this, a2, (const unsigned __int64 *)&a3->Data1) )
    {
      v7 = *(_QWORD *)this;
      v10 = 0LL;
      v12 = 0LL;
      v8 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *, int *))(v7 + 16);
      LOBYTE(v11) = 0;
      v9 = v8(this, &GUID_NULL, &GUID_NULL, &v10, &v11);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          463LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v9);
        JUMPOUT(0x180149EF8LL);
      }
    }
  }
}
