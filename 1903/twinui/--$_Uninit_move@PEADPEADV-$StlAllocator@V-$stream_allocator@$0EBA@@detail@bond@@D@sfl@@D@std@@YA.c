/*
 * XREFs of ??$_Uninit_move@PEADPEADV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YAPEADPEAD00AEAU?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028CB18
 * Callers:
 *     ??$_Umove@PEAD@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAPEADPEAD00@Z @ 0x18028C708 (--$_Umove@PEAD@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IE.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninit_move<char *,char *,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>,char>(
        char *_First,
        char *_Last,
        char *_Dest,
        std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *a4)
{
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rcx

  v4 = 0LL;
  v5 = _Last - _First;
  if ( _First > _Last )
    v5 = 0LL;
  if ( v5 )
  {
    v6 = _First - _Dest;
    do
    {
      *_Dest = _Dest[v6];
      ++_Dest;
      ++v4;
    }
    while ( v4 != v5 );
  }
  return _Dest;
}
