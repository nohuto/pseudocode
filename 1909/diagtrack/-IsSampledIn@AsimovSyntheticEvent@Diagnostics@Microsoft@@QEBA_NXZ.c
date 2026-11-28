/*
 * XREFs of ?IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801AEAD4
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180087604 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::IsSampledIn(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  GUID *p_pActivityId; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  _QWORD *v14; // [rsp+60h] [rbp-28h]
  GUID pActivityId; // [rsp+68h] [rbp-20h] BYREF

  if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
         *((double *)this + 35),
         a3,
         a4) )
  {
    return 1;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
  {
    v7 = (_QWORD *)((char *)this + 856);
    v8 = *((_QWORD *)this + 109);
    if ( *((_QWORD *)this + 110) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v13 = 0;
    *(_DWORD *)&pActivityId.Data2 = 0;
    v14 = v7;
    pActivityId.Data1 = 2 * v8;
    p_pActivityId = &pActivityId;
    v12 = 2;
    TlgWrite(v5, &unk_1802E6E70, &pActivityId, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
