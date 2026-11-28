/*
 * XREFs of ?_Reallocate@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180165DB0
 * Callers:
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180161AD4 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 *     ?_Reserve@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180165F4C (-_Reserve@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7408 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVString@Internal@Windows@@PEAV123@V?$allocator@VString@Internal@Windows@@@std@@V123@@std@@YAPEAVString@Internal@Windows@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VString@Internal@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18015DB20 (--$_Uninit_move@PEAVString@Internal@Windows@@PEAV123@V-$allocator@VString@Internal@Windows@@@std.c)
 */

HSTRING *__fastcall std::vector<Windows::Internal::String>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  HSTRING *v4; // rbx
  HSTRING *v5; // r12
  HSTRING *v6; // rdi
  __int64 v7; // r15
  HSTRING *result; // rax
  HSTRING *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (HSTRING *)operator new(8 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Windows::Internal::String *,Windows::Internal::String *,std::allocator<Windows::Internal::String>,Windows::Internal::String>(
      *(HSTRING **)a1,
      *(HSTRING **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = *(HSTRING **)(a1 + 8);
  v6 = *(HSTRING **)a1;
  v7 = ((__int64)v5 - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        if ( *v6 )
          WindowsDeleteString(*v6);
        ++v6;
      }
      while ( v6 != v5 );
      v6 = *(HSTRING **)a1;
    }
    operator delete(v6);
  }
  *(_QWORD *)(a1 + 16) = &v4[a2];
  result = &v4[v7];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}
