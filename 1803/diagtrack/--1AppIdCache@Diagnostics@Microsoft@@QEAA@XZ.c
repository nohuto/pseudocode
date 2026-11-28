/*
 * XREFs of ??1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D2694
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$1 @ 0x1800D20D8 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$1.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800D64C0 (-_Freenode@-$_List_buy@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdCache::~AppIdCache(Microsoft::Diagnostics::AppIdCache *this)
{
  char **v1; // rax
  char *v3; // r9
  char *v4; // rcx
  char *v5; // rbx
  char *v6; // rcx
  char **v7; // rax
  char *v8; // rdx
  char *v9; // rcx
  char *v10; // rbx

  v1 = (char **)*((_QWORD *)this + 8);
  v3 = *v1;
  *v1 = (char *)v1;
  *(_QWORD *)(*((_QWORD *)this + 8) + 8LL) = *((_QWORD *)this + 8);
  *((_QWORD *)this + 9) = 0LL;
  v4 = (char *)*((_QWORD *)this + 8);
  if ( v3 != v4 )
  {
    do
    {
      v5 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x18uLL);
      v4 = (char *)*((_QWORD *)this + 8);
      v3 = v5;
    }
    while ( v5 != v4 );
  }
  std::_Deallocate(v4, 1uLL, 0x18uLL);
  v6 = (char *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    std::_Deallocate(v6, (__int64)(*((_QWORD *)this + 5) - (_QWORD)v6) >> 3, 8uLL);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  v7 = (char **)*((_QWORD *)this + 1);
  v8 = *v7;
  *v7 = (char *)v7;
  *(_QWORD *)(*((_QWORD *)this + 1) + 8LL) = *((_QWORD *)this + 1);
  *((_QWORD *)this + 2) = 0LL;
  v9 = (char *)*((_QWORD *)this + 1);
  if ( v8 != v9 )
  {
    do
    {
      v10 = *(char **)v8;
      std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::_Freenode();
      v9 = (char *)*((_QWORD *)this + 1);
      v8 = v10;
    }
    while ( v10 != v9 );
  }
  std::_Deallocate(v9, 1uLL, 0xA0uLL);
}
