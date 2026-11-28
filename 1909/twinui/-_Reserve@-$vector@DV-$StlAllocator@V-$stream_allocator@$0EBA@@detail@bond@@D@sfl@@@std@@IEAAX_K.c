/*
 * XREFs of ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180295F70
 * Callers:
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x180297C28 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180295E34 (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAA.c)
 */

char *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(__int64 *a1)
{
  __int64 v1; // rdx
  char *result; // rax
  unsigned __int64 v3; // r10
  size_t v4; // r8
  size_t v5; // rdx

  v1 = a1[1];
  result = (char *)(a1[2] - v1);
  if ( a1[2] == v1 )
  {
    if ( !(*a1 + ~v1) )
      std::_Xlength_error("vector<T> too long");
    v3 = a1[2] - *a1;
    v4 = 0LL;
    v5 = v1 - *a1 + 1;
    if ( ~(v3 >> 1) >= v3 )
      v4 = v3 + (v3 >> 1);
    if ( v4 >= v5 )
      v5 = v4;
    return std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(a1, v5);
  }
  return result;
}
