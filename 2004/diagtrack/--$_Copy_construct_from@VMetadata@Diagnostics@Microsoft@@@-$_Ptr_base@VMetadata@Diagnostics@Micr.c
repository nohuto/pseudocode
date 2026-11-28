/*
 * XREFs of ??$_Copy_construct_from@VMetadata@Diagnostics@Microsoft@@@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEAAXAEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1801A40A0
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A9FFC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Incref@_Ref_count_base@std@@QEAAXXZ @ 0x18011A1C4 (-_Incref@_Ref_count_base@std@@QEAAXXZ.c)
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
