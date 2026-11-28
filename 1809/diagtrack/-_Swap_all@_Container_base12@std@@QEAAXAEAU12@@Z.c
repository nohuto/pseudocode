/*
 * XREFs of ?_Swap_all@_Container_base12@std@@QEAAXAEAU12@@Z @ 0x1801C16B4
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801BD390 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ??0AggregationTableEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801C900C (--0AggregationTableEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Container_base12::_Swap_all(std::_Container_base12 *this, struct std::_Container_base12 *a2)
{
  _QWORD *v2; // r8

  v2 = *(_QWORD **)this;
  *(_QWORD *)this = *(_QWORD *)a2;
  *(_QWORD *)a2 = v2;
  if ( *(_QWORD *)this )
  {
    **(_QWORD **)this = this;
    v2 = *(_QWORD **)a2;
  }
  if ( v2 )
    *v2 = a2;
}
