/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18028E404
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180292130 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBG@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG@Z @ 0x180287CB0 (--$-0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBG@-$_Ref_count_obj@Vshar.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall wil::cloud_store::cloud_store(
        wil::cloud_store *this,
        Windows::Internal::Storage::Cloud::PartitionKind partitionKind,
        const wchar_t *partitionId,
        const wchar_t *packageFamilyName)
{
  std::_Ref_count_obj<wil::details::shared_cloud_store_state> *v5; // rax
  std::_Ref_count_base *v6; // rax
  std::_Ref_count_base *v7; // rdi
  wil::details::shared_cloud_store_state *v8; // rcx
  std::_Ref_count_base *v9; // rsi
  std::_Ref_count_base *v10; // rax
  wil::details::shared_cloud_store_state *Ptr; // rax
  Windows::Internal::Storage::Cloud::CloudStoreOptions optionsa; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *packageFamilyNamea[2]; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v14; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v15; // [rsp+50h] [rbp-18h]
  __int64 _V1; // [rsp+A0h] [rbp+38h] BYREF
  __int64 _V2; // [rsp+A8h] [rbp+40h] BYREF

  packageFamilyNamea[1] = (const wchar_t *)-2LL;
  optionsa = CloudStoreOptions_None;
  packageFamilyNamea[0] = 0LL;
  _V2 = 0LL;
  _V1 = 0LL;
  v5 = (std::_Ref_count_obj<wil::details::shared_cloud_store_state> *)operator new(0x58uLL);
  v14 = v5;
  if ( v5 )
  {
    std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(
      v5,
      &optionsa,
      (__int16 *)&_V1,
      (__int16 *)&_V2,
      packageFamilyNamea);
    v7 = v6;
  }
  else
  {
    v7 = 0LL;
  }
  v15 = v7;
  v8 = (wil::details::shared_cloud_store_state *)&v7[1];
  v14 = v7 + 1;
  this->m_sharedState._Ptr = 0LL;
  this->m_sharedState._Rep = 0LL;
  v9 = v7;
  v10 = v7;
  if ( this != (wil::cloud_store *)&v14 )
  {
    this->m_sharedState._Rep = v7;
    v7 = 0LL;
    v15 = 0LL;
    Ptr = this->m_sharedState._Ptr;
    this->m_sharedState._Ptr = v8;
    v14 = (std::_Ref_count_base *)Ptr;
    v9 = 0LL;
    v10 = 0LL;
  }
  this->m_partitionKind = PartitionKind_None;
  this->m_partitionId.m_ptr._Ptr = 0LL;
  this->m_partitionId.m_ptr._Rep = 0LL;
  this->m_partitionId.m_ptr._Ptr = 0LL;
  this->m_partitionId.m_ptr._Rep = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
  {
    wil::details::g_pfnFailFastInLoaderCallout();
    v10 = v9;
  }
  if ( v10 )
    std::_Ref_count_base::_Decref(v7);
}
