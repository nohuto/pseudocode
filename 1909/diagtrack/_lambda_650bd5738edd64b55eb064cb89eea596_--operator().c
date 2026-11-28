/*
 * XREFs of _lambda_650bd5738edd64b55eb064cb89eea596_::operator() @ 0x180095A48
 * Callers:
 *     wistd::__function::__func__lambda_650bd5738edd64b55eb064cb89eea596__void___cdecl(int_const_&)_::operator() @ 0x180096A80 (wistd--__function--__func__lambda_650bd5738edd64b55eb064cb89eea596__void___cdecl(int_const_-)_--.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098918 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_650bd5738edd64b55eb064cb89eea596_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2,
        __int64 a3,
        const char *a4)
{
  const CHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[16]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
  {
    v6 = "Enter";
    if ( !*a2 )
      v6 = "Exit";
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v10, v6);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB173, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  try
  {
    if ( *a2 )
      Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x208,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      a4);
  }
}
