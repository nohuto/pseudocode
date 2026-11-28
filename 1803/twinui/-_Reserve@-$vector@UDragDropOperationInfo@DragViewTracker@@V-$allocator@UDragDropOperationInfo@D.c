/*
 * XREFs of ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x18017F09C
 * Callers:
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18017F230 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x18017EC70 (-_Reallocate@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInf.c)
 */

char *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  char *result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  v2 = a1[2];
  v3 = a1[1];
  result = (char *)((unsigned __int64)((unsigned __int128)((v2 - v3) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
  if ( !((v2 - v3) / 48) )
  {
    v5 = (v3 - *a1) / 48;
    if ( v5 == 0x555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = (unsigned __int128)((v2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v8 = 0LL;
    v9 = ((unsigned __int64)v7 >> 63) + (v7 >> 3);
    if ( 0x555555555555555LL - (v9 >> 1) >= v9 )
      v8 = v9 + (v9 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<DragViewTracker::DragDropOperationInfo>::_Reallocate(a1, v6);
  }
  return result;
}
