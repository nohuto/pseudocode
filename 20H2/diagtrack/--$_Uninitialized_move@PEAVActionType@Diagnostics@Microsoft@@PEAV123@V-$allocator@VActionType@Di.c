/*
 * XREFs of ??$_Uninitialized_move@PEAVActionType@Diagnostics@Microsoft@@PEAV123@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVActionType@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VActionType@Diagnostics@Microsoft@@@0@@Z @ 0x18013B13C
 * Callers:
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x18013AFB8 (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Micr.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::ActionType *,Microsoft::Diagnostics::ActionType *,std::allocator<Microsoft::Diagnostics::ActionType>>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        _WORD *a3)
{
  __int64 v3; // rax
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r9

  v3 = 0LL;
  v4 = (a2 - a1 + 1) >> 1;
  if ( a1 > a2 )
    v4 = 0LL;
  if ( v4 )
  {
    v5 = a1 - (_QWORD)a3;
    do
    {
      ++v3;
      *a3 = *(_WORD *)((char *)a3 + v5);
      ++a3;
    }
    while ( v3 != v4 );
  }
  return a3;
}
