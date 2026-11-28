/*
 * XREFs of ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015ED84
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180075658 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180092E84 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18015ECF8 (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        char a2)
{
  Microsoft::Diagnostics::SettingsManager *v4; // rbx
  __int128 *v5; // rax
  __int64 *CachedGroupInfo; // rax
  const char *v7; // r9
  char v8; // al
  char v9; // cl
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-20h]
  char v13; // [rsp+50h] [rbp-18h]
  char v14; // [rsp+51h] [rbp-17h]

  v4 = xmmword_1802D67E0;
  v5 = (__int128 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)this + 48LL))(this);
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v4, &v10, v5);
  Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken((__int64)this, CachedGroupInfo);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  if ( a2 )
  {
    *((_QWORD *)this + 7) = 0x4059000000000000LL;
  }
  else
  {
    LOBYTE(v7) = 2;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)&v10,
      (__int64)this,
      v7);
    *((_QWORD *)this + 7) = v10;
    *((_WORD *)this + 23) = (_WORD)v11;
    *((_WORD *)this + 22) = WORD1(v11);
    *((_QWORD *)this + 78) = v12;
    v8 = *((_BYTE *)this + 380);
    v9 = 64;
    if ( (v8 & 0x40) == 0 || v13 )
      v9 = 0;
    *((_BYTE *)this + 380) = v9 | v8 & 0xBF;
    *((_BYTE *)this + 381) &= ~0x80u;
    *((_BYTE *)this + 381) |= v14 << 7;
  }
}
