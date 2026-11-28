/*
 * XREFs of ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18029ACD8
 * Callers:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18029ADE0 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUtagINPUT@@PEAU1@V?$allocator@UtagINPUT@@@std@@U1@@std@@YAPEAUtagINPUT@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagINPUT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18029817C (--$_Uninit_move@PEAUtagINPUT@@PEAU1@V-$allocator@UtagINPUT@@@std@@U1@@std@@YAPEAUtagINPUT@@PEAU1.c)
 */

__int64 __fastcall std::vector<NotesManager::PendingViewInfo>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  void *v4; // rbx
  __int64 v5; // r14
  __int64 result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = operator new(40 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<tagINPUT *,tagINPUT *,std::allocator<tagINPUT>,tagINPUT>(*a1, a1[1], (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (a1[1] - *a1) / 40;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (__int64)v4 + 40 * a2;
  result = 5 * v5;
  a1[1] = (__int64)v4 + 40 * v5;
  *a1 = (__int64)v4;
  return result;
}
