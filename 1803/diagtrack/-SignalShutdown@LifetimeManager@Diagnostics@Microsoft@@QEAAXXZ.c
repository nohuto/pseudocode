/*
 * XREFs of ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AF12C
 * Callers:
 *     _lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator() @ 0x1800ADD00 (_lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::SignalShutdown(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  void *v5; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
  {
    v9 = 0;
    v7 = (char *)this + 1760;
    v8 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E49E, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = (void *)*((_QWORD *)this + 220);
  if ( v5 )
    SetEvent(v5);
}
