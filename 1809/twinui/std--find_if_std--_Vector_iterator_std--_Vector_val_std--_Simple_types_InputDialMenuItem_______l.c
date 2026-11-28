/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_bb6a575103cf6798ed27566e0bc0105f___ @ 0x1800AA858
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180273DF0 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_bb6a575103cf6798ed27566e0bc0105f___(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  for ( ; a2 != a3; a2 += 42 )
  {
    if ( *a4 == *a2 )
      break;
  }
  *a1 = a2;
  return a1;
}
