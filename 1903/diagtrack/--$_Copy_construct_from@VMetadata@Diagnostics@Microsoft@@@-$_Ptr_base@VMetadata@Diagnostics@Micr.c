/*
 * XREFs of ??$_Copy_construct_from@VMetadata@Diagnostics@Microsoft@@@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEAAXAEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800243D8
 * Callers:
 *     ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028054 (--0-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Incref@_Ref_count_base@std@@QEAAXXZ @ 0x1800465BC (-_Incref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::_Ptr_base<Microsoft::Diagnostics::Metadata>::_Copy_construct_from<Microsoft::Diagnostics::Metadata>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax

  if ( *(_QWORD *)(a2 + 8) )
    std::_Ref_count_base::_Incref(*(std::_Ref_count_base **)(a2 + 8));
  *a1 = *(_QWORD *)a2;
  result = a1;
  a1[1] = *(_QWORD *)(a2 + 8);
  return result;
}
