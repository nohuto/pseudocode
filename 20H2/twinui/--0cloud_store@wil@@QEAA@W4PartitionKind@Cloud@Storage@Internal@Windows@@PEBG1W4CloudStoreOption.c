/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1800C4714
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x18025D8D4 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@1234@@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z @ 0x1800C44C0 (--$-0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@1234@@-$_Ref.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall wil::cloud_store::cloud_store(__int64 a1)
{
  char *v2; // rax
  std::_Ref_count_base *v3; // rdi
  char *v4; // rcx
  std::_Ref_count_base *v5; // rsi
  std::_Ref_count_base *v6; // rax
  int v8; // [rsp+30h] [rbp-30h] BYREF
  WCHAR *v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10[2]; // [rsp+40h] [rbp-20h] BYREF
  char *v11; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v12; // [rsp+58h] [rbp-8h]
  __int64 v13; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+48h] BYREF

  v10[1] = -2LL;
  v8 = 0;
  v9 = 0LL;
  v14 = 30000LL;
  v13 = 0LL;
  v10[0] = 0LL;
  v2 = (char *)operator new(0x60uLL);
  v11 = v2;
  if ( v2 )
    v3 = (std::_Ref_count_base *)std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(
                                   (__int64)v2,
                                   &v8,
                                   v10,
                                   &v13,
                                   &v9,
                                   &v14);
  else
    v3 = 0LL;
  v12 = v3;
  v4 = (char *)v3 + 16;
  v11 = (char *)v3 + 16;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = v3;
  v6 = v3;
  if ( (char **)a1 != &v11 )
  {
    *(_QWORD *)(a1 + 8) = v3;
    v3 = 0LL;
    v12 = 0LL;
    *(_QWORD *)a1 = v4;
    v11 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
  }
  *(_DWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
  {
    wil::details::g_pfnFailFastInLoaderCallout();
    v6 = v5;
  }
  if ( v6 )
    std::_Ref_count_base::_Decref(v3);
  return a1;
}
