/*
 * XREFs of ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E117C
 * Callers:
 *     ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E12F0 (--_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x18007547C (--1-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compare@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800F62AC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180145100 (--1-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to.c)
 *     ??1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E1120 (--1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(Microsoft::Diagnostics::AppIdMetadata *this)
{
  __int64 v2; // rdx
  char *v3; // rcx
  char *v4; // rbx
  __int64 v5; // rcx
  char *v6; // rcx
  char *v7; // rbx

  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 61);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  v2 = *((_QWORD *)this + 49);
  **(_QWORD **)(v2 + 8) = 0LL;
  v3 = *(char **)v2;
  if ( *(_QWORD *)v2 )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)0x20);
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*((char **)this + 49), (const struct std::nothrow_t *)0x20);
  v5 = *((_QWORD *)this + 47);
  **(_QWORD **)(v5 + 8) = 0LL;
  v6 = *(char **)v5;
  if ( v6 )
  {
    do
    {
      v7 = *(char **)v6;
      std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)0x18);
      v6 = v7;
    }
    while ( v7 );
  }
  std::_Deallocate<16,0>(*((char **)this + 47), (const struct std::nothrow_t *)0x18);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::~_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>((__int64)this + 312);
  std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>((__int64)this + 248);
  Microsoft::Diagnostics::AppIdCache::~AppIdCache((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 168));
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
}
