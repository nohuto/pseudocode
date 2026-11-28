/*
 * XREFs of ?IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015EC48
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180078D68 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::IsSampledIn(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
         *((double *)this + 7),
         a3,
         a4) )
  {
    return 1;
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x4000) != 0 && (qword_1802D0108 & 0x4000) == qword_1802D0108 )
  {
    v5 = (const WCHAR *)((char *)this + 576);
    if ( *((_QWORD *)this + 75) >= 8uLL )
      v5 = *(const WCHAR **)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023651C, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
