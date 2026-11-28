/*
 * XREFs of ?_Reallocate@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x18007E114
 * Callers:
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x18007E098 (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUtagRECT@@PEAU1@V?$allocator@UtagRECT@@@std@@U1@@std@@YAPEAUtagRECT@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007E1CC (--$_Uninit_move@PEAUtagRECT@@PEAU1@V-$allocator@UtagRECT@@@std@@U1@@std@@YAPEAUtagRECT@@PEAU1@00.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7408 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<tagRECT>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rdi
  __int64 v5; // rsi
  void *v6; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(16 * a2), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<tagRECT *,tagRECT *,std::allocator<tagRECT>,tagRECT>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = a1[1] - *a1;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = &v4[16 * a2];
  a1[1] = &v4[v5 & 0xFFFFFFFFFFFFFFF0uLL];
  *a1 = v4;
}
