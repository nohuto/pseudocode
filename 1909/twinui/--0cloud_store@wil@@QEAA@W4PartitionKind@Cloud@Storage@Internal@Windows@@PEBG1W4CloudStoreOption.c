/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18028D1E4
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180290F10 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$?0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBG@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG@Z @ 0x180286A90 (--$-0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBG@-$_Ref_count_obj@Vshar.c)
 */

// Hidden C++ exception states: #wind=9
char **__fastcall wil::cloud_store::cloud_store(char **a1)
{
  char *v2; // rax
  std::_Ref_count_base *v3; // rdi
  char *v4; // rcx
  std::_Ref_count_base *v5; // rsi
  std::_Ref_count_base *v6; // rax
  char *v7; // rax
  int v9; // [rsp+30h] [rbp-38h] BYREF
  WCHAR *v10[2]; // [rsp+38h] [rbp-30h] BYREF
  char *v11; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v12; // [rsp+50h] [rbp-18h]
  __int64 v13; // [rsp+A0h] [rbp+38h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+40h] BYREF

  v10[1] = (WCHAR *)-2LL;
  v9 = 0;
  v10[0] = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  v2 = (char *)operator new(0x58uLL);
  v11 = v2;
  if ( v2 )
    v3 = (std::_Ref_count_base *)std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(
                                   (__int64)v2,
                                   &v9,
                                   &v13,
                                   &v14,
                                   v10);
  else
    v3 = 0LL;
  v12 = v3;
  v4 = (char *)v3 + 16;
  v11 = (char *)v3 + 16;
  *a1 = 0LL;
  a1[1] = 0LL;
  v5 = v3;
  v6 = v3;
  if ( a1 != &v11 )
  {
    a1[1] = (char *)v3;
    v3 = 0LL;
    v12 = 0LL;
    v7 = *a1;
    *a1 = v4;
    v11 = v7;
    v5 = 0LL;
    v6 = 0LL;
  }
  *((_DWORD *)a1 + 4) = 0;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
  {
    wil::details::g_pfnFailFastInLoaderCallout();
    v6 = v5;
  }
  if ( v6 )
    std::_Ref_count_base::_Decref(v3);
  return a1;
}
