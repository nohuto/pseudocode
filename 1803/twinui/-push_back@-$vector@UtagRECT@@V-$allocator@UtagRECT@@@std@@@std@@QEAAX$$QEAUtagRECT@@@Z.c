/*
 * XREFs of ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z @ 0x18027C49C
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x180273AA8 (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 * Callees:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x180278424 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 */

__int128 *__fastcall std::vector<tagRECT>::push_back(__int64 *a1, __int128 *a2)
{
  __int128 *result; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  __int128 v8; // xmm0

  result = (__int128 *)a1[1];
  if ( a2 < result && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = (unsigned __int64)a2 - *a1;
    if ( result == (__int128 *)a1[2] )
    {
      std::vector<Geometry::CRect>::_Reserve((__int64)a1);
      v6 = *a1;
      result = (__int128 *)a1[1];
    }
    v8 = *(_OWORD *)((v7 & 0xFFFFFFFFFFFFFFF0uLL) + v6);
  }
  else
  {
    if ( result == (__int128 *)a1[2] )
    {
      std::vector<Geometry::CRect>::_Reserve((__int64)a1);
      result = (__int128 *)a1[1];
    }
    v8 = *a2;
  }
  *result = v8;
  a1[1] += 16LL;
  return result;
}
