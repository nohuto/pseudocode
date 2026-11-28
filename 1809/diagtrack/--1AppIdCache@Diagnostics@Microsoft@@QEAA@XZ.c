/*
 * XREFs of ??1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F9590
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$1 @ 0x1800F8F14 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F9678 (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdCache::~AppIdCache(Microsoft::Diagnostics::AppIdCache *this)
{
  _QWORD **v1; // rax
  _QWORD *v3; // r8
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  void *v6; // rcx
  _QWORD **v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx

  v1 = (_QWORD **)*((_QWORD *)this + 8);
  v3 = *v1;
  *v1 = v1;
  *(_QWORD *)(*((_QWORD *)this + 8) + 8LL) = *((_QWORD *)this + 8);
  *((_QWORD *)this + 9) = 0LL;
  v4 = (_QWORD *)*((_QWORD *)this + 8);
  if ( v3 != v4 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)0x18);
      v4 = (_QWORD *)*((_QWORD *)this + 8);
      v3 = v5;
    }
    while ( v5 != v4 );
  }
  std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)0x18);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    std::_Deallocate<16,0>(
      v6,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 5) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  v7 = (_QWORD **)*((_QWORD *)this + 1);
  v8 = *v7;
  *v7 = v7;
  *(_QWORD *)(*((_QWORD *)this + 1) + 8LL) = *((_QWORD *)this + 1);
  *((_QWORD *)this + 2) = 0LL;
  v9 = (_QWORD *)*((_QWORD *)this + 1);
  if ( v8 != v9 )
  {
    do
    {
      v10 = (_QWORD *)*v8;
      Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)(v8 + 3));
      std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)0xA0);
      v9 = (_QWORD *)*((_QWORD *)this + 1);
      v8 = v10;
    }
    while ( v10 != v9 );
  }
  std::_Deallocate<16,0>(v9, (const struct std::nothrow_t *)0xA0);
}
