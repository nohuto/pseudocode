/*
 * XREFs of ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801A12C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801901A0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::DoCaptureState(
        Microsoft::Diagnostics::AotSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  const char *v7; // r9
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // [rsp+30h] [rbp-68h] BYREF
  __int64 v11; // [rsp+38h] [rbp-60h]
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  char *v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v11 = -2LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E5FF1, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::TraceSlot::DoCaptureState(this, a2, (__int64)a3, a4);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
  {
    try
    {
      v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1024);
      v13 = &v10;
      v14 = 4;
      v15 = 0;
      v16 = (char *)this + 850;
      v17 = 1;
      v18 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E601A, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x420,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        v7);
    }
  }
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E6065, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
