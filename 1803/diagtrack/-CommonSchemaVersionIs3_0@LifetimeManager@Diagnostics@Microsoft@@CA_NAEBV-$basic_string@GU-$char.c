/*
 * XREFs of ?CommonSchemaVersionIs3_0@LifetimeManager@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800736D0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180079830 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?DefaultCsVerIs3_0@Diagnostics@Microsoft@@YA_NXZ @ 0x18000E038 (-DefaultCsVerIs3_0@Diagnostics@Microsoft@@YA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::LifetimeManager::CommonSchemaVersionIs3_0(Microsoft::Diagnostics *a1)
{
  Microsoft::Diagnostics *v1; // rbx
  bool v2; // di
  Microsoft::Diagnostics *v3; // rcx

  v1 = a1;
  v2 = Microsoft::Diagnostics::DefaultCsVerIs3_0(a1);
  v3 = v1;
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v3 = *(Microsoft::Diagnostics **)v1;
  if ( !(unsigned int)_o__wcsicmp(v3, L"3.0") )
    return 1;
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(Microsoft::Diagnostics **)v1;
  return (unsigned int)_o__wcsicmp(v1, L"2.1") != 0 && v2;
}
