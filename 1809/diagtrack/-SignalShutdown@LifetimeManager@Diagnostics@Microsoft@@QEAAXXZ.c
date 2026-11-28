/*
 * XREFs of ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0918
 * Callers:
 *     _lambda_cee1263c56e9b17eab6cd745c04bb37c_::operator() @ 0x1800CEA90 (_lambda_cee1263c56e9b17eab6cd745c04bb37c_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::SignalShutdown(Microsoft::Diagnostics::LifetimeManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  void *v5; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
  {
    v9 = 0;
    v7 = (char *)this + 1944;
    v8 = 8;
    TlgWrite(v2, &unk_1802AF426, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = (void *)*((_QWORD *)this + 243);
  if ( v5 )
    SetEvent(v5);
}
