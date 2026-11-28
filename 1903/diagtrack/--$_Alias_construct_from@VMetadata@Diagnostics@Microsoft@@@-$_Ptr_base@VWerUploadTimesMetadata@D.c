/*
 * XREFs of ??$_Alias_construct_from@VMetadata@Diagnostics@Microsoft@@@?$_Ptr_base@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@IEAAXAEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@PEAVWerUploadTimesMetadata@Diagnostics@Microsoft@@@Z @ 0x180023EBC
 * Callers:
 *     ??$?0VMetadata@Diagnostics@Microsoft@@@?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@PEAVWerUploadTimesMetadata@Diagnostics@Microsoft@@@Z @ 0x180023CCC (--$-0VMetadata@Diagnostics@Microsoft@@@-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsof.c)
 * Callees:
 *     ?_Incref@_Ref_count_base@std@@QEAAXXZ @ 0x1800465BC (-_Incref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::_Ptr_base<Microsoft::Diagnostics::WerUploadTimesMetadata>::_Alias_construct_from<Microsoft::Diagnostics::Metadata>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *result; // rax

  if ( *(_QWORD *)(a2 + 8) )
    std::_Ref_count_base::_Incref(*(std::_Ref_count_base **)(a2 + 8));
  *a1 = a3;
  result = a1;
  a1[1] = *(_QWORD *)(a2 + 8);
  return result;
}
