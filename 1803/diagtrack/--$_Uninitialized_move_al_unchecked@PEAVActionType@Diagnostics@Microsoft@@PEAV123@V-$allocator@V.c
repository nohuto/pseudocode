/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAVActionType@Diagnostics@Microsoft@@PEAV123@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVActionType@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VActionType@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180109874
 * Callers:
 *     ??$emplace_back@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVActionType@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1801098D4 (--$emplace_back@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Microsoft@@.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ActionType *,Microsoft::Diagnostics::ActionType *,std::allocator<Microsoft::Diagnostics::ActionType>>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        _WORD *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx

  try
  {
    v3 = 0LL;
    v4 = (a2 - a1 + 1) >> 1;
    if ( a1 > a2 )
      v4 = 0LL;
    if ( v4 )
    {
      v5 = a1 - (_QWORD)a3;
      do
      {
        *a3 = *(_WORD *)((char *)a3 + v5);
        ++a3;
        ++v3;
      }
      while ( v3 != v4 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
