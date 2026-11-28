/*
 * XREFs of ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D279C
 * Callers:
 *     ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D2C00 (--_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800D6494 (-_Freenode@-$_List_buy@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$a.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800D64C0 (-_Freenode@-$_List_buy@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800E2914 (--1-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnosti.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(Microsoft::Diagnostics::AppIdMetadata *this)
{
  char **v2; // rax
  char *v3; // rcx
  char *v4; // rax
  char *v5; // rbx
  char **v6; // rax
  char *v7; // r9
  char *v8; // rcx
  char *v9; // rbx
  char *v10; // rcx
  char **v11; // rax
  char *v12; // rdx
  char *v13; // rcx
  char *v14; // rbx
  char **v15; // rax
  char *v16; // r9
  char *v17; // rcx
  char *v18; // rbx
  char *v19; // rcx
  char **v20; // rax
  char *v21; // rdx
  char *v22; // rcx
  char *v23; // rbx

  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 60);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 400));
  v2 = (char **)*((_QWORD *)this + 48);
  v3 = *v2;
  *v2 = (char *)v2;
  *(_QWORD *)(*((_QWORD *)this + 48) + 8LL) = *((_QWORD *)this + 48);
  *((_QWORD *)this + 49) = 0LL;
  v4 = (char *)*((_QWORD *)this + 48);
  if ( v3 != v4 )
  {
    do
    {
      v5 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x20uLL);
      v4 = (char *)*((_QWORD *)this + 48);
      v3 = v5;
    }
    while ( v5 != v4 );
  }
  std::_Deallocate(v4, 1uLL, 0x20uLL);
  v6 = (char **)*((_QWORD *)this + 46);
  v7 = *v6;
  *v6 = (char *)v6;
  *(_QWORD *)(*((_QWORD *)this + 46) + 8LL) = *((_QWORD *)this + 46);
  *((_QWORD *)this + 47) = 0LL;
  v8 = (char *)*((_QWORD *)this + 46);
  if ( v7 != v8 )
  {
    do
    {
      v9 = *(char **)v7;
      std::_Deallocate(v7, 1uLL, 0x18uLL);
      v8 = (char *)*((_QWORD *)this + 46);
      v7 = v9;
    }
    while ( v9 != v8 );
  }
  std::_Deallocate(v8, 1uLL, 0x18uLL);
  v10 = (char *)*((_QWORD *)this + 41);
  if ( v10 )
  {
    std::_Deallocate(v10, (__int64)(*((_QWORD *)this + 43) - (_QWORD)v10) >> 3, 8uLL);
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 43) = 0LL;
  }
  v11 = (char **)*((_QWORD *)this + 39);
  v12 = *v11;
  *v11 = (char *)v11;
  *(_QWORD *)(*((_QWORD *)this + 39) + 8LL) = *((_QWORD *)this + 39);
  *((_QWORD *)this + 40) = 0LL;
  v13 = (char *)*((_QWORD *)this + 39);
  if ( v12 != v13 )
  {
    do
    {
      v14 = *(char **)v12;
      std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::_Freenode();
      v13 = (char *)*((_QWORD *)this + 39);
      v12 = v14;
    }
    while ( v14 != v13 );
  }
  std::_Deallocate(v13, 1uLL, 0x88uLL);
  std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>((char *)this + 240);
  v15 = (char **)*((_QWORD *)this + 28);
  v16 = *v15;
  *v15 = (char *)v15;
  *(_QWORD *)(*((_QWORD *)this + 28) + 8LL) = *((_QWORD *)this + 28);
  *((_QWORD *)this + 29) = 0LL;
  v17 = (char *)*((_QWORD *)this + 28);
  if ( v16 != v17 )
  {
    do
    {
      v18 = *(char **)v16;
      std::_Deallocate(v16, 1uLL, 0x18uLL);
      v17 = (char *)*((_QWORD *)this + 28);
      v16 = v18;
    }
    while ( v18 != v17 );
  }
  std::_Deallocate(v17, 1uLL, 0x18uLL);
  v19 = (char *)*((_QWORD *)this + 23);
  if ( v19 )
  {
    std::_Deallocate(v19, (__int64)(*((_QWORD *)this + 25) - (_QWORD)v19) >> 3, 8uLL);
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
  }
  v20 = (char **)*((_QWORD *)this + 21);
  v21 = *v20;
  *v20 = (char *)v20;
  *(_QWORD *)(*((_QWORD *)this + 21) + 8LL) = *((_QWORD *)this + 21);
  *((_QWORD *)this + 22) = 0LL;
  v22 = (char *)*((_QWORD *)this + 21);
  if ( v21 != v22 )
  {
    do
    {
      v23 = *(char **)v21;
      std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::_Freenode();
      v22 = (char *)*((_QWORD *)this + 21);
      v21 = v23;
    }
    while ( v23 != v22 );
  }
  std::_Deallocate(v22, 1uLL, 0xA0uLL);
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
}
