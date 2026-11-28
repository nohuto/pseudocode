/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@PEAU12345@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@PEAU12345@QEAU12345@1AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180141280
 * Callers:
 *     ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x180140B54 (--$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *,Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *,std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _OWORD *result; // rax
  _QWORD *v4; // r9
  _QWORD *v5; // r8

  result = (_OWORD *)a3;
  if ( a1 != a2 )
  {
    v4 = (_QWORD *)(a3 + 56);
    v5 = a1 + 7;
    do
    {
      *(v4 - 5) = 0LL;
      *(v4 - 4) = 0LL;
      *result = *(_OWORD *)(v5 - 7);
      result[1] = *(_OWORD *)(v5 - 5);
      *(v5 - 5) = 0LL;
      result += 7;
      *(v5 - 4) = 7LL;
      *((_WORD *)v5 - 28) = 0;
      *(v4 - 1) = 0LL;
      *v4 = 0LL;
      v4 += 14;
      *(_OWORD *)(v4 - 17) = *(_OWORD *)(v5 - 3);
      *(_OWORD *)(v4 - 15) = *(_OWORD *)(v5 - 1);
      *(v5 - 1) = 0LL;
      *v5 = 7LL;
      *((_WORD *)v5 - 12) = 0;
      v5 += 14;
      *(v4 - 11) = 0LL;
      *(v4 - 10) = 0LL;
      *(_OWORD *)(v4 - 13) = *(_OWORD *)(v5 - 13);
      *(_OWORD *)(v4 - 11) = *(_OWORD *)(v5 - 11);
      *(v5 - 11) = 0LL;
      *(v5 - 10) = 7LL;
      *((_WORD *)v5 - 52) = 0;
      *(v4 - 9) = *(v5 - 9);
      *(v4 - 8) = *(v5 - 8);
    }
    while ( v5 - 7 != a2 );
  }
  return result;
}
