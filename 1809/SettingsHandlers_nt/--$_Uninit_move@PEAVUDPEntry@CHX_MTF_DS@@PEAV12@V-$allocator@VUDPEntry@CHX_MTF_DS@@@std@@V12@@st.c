/*
 * XREFs of ??$_Uninit_move@PEAVUDPEntry@CHX_MTF_DS@@PEAV12@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@V12@@std@@YAPEAVUDPEntry@CHX_MTF_DS@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012924C
 * Callers:
 *     ?_Reallocate@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18015F264 (-_Reallocate@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX.c)
 * Callees:
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012F6C0 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<CHX_MTF_DS::UDPEntry *,CHX_MTF_DS::UDPEntry *,std::allocator<CHX_MTF_DS::UDPEntry>,CHX_MTF_DS::UDPEntry>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 120LL )
  {
    CHX_MTF_DS::UDPEntry::UDPEntry(a3, i);
    a3 += 120LL;
  }
  return a3;
}
