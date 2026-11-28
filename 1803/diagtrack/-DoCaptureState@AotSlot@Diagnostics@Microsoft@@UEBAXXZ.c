/*
 * XREFs of ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180148BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18013E6F0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::DoCaptureState(
        Microsoft::Diagnostics::AotSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID *v5; // r8
  const char *v6; // r9
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+38h] [rbp-60h]
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  char *v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v10 = -2LL;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802351EC, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    Microsoft::Diagnostics::TraceSlot::DoCaptureState(this, a2, a3, a4);
    if ( (unsigned int)hProvider > 5
      && (qword_1802D0100 & 0x80040) != 0
      && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    {
      v9 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 728);
      v12 = &v9;
      v13 = 4;
      v14 = 0;
      v15 = (char *)this + 554;
      v16 = 1;
      v17 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802350F9, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3E2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      v6);
  }
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802350D0, v5, (LPCGUID)v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
