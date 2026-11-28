/*
 * XREFs of ?_Incref@_Ref_count_base@std@@QEAAXXZ @ 0x1800508EC
 * Callers:
 *     ??$_Alias_construct_from@VMetadata@Diagnostics@Microsoft@@@?$_Ptr_base@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@IEAAXAEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@PEAVWerUploadTimesMetadata@Diagnostics@Microsoft@@@Z @ 0x18002E4FC (--$_Alias_construct_from@VMetadata@Diagnostics@Microsoft@@@-$_Ptr_base@VWerUploadTimesMetadata@D.c)
 *     ??$_Copy_construct_from@VMetadata@Diagnostics@Microsoft@@@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEAAXAEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18002EA18 (--$_Copy_construct_from@VMetadata@Diagnostics@Microsoft@@@-$_Ptr_base@VMetadata@Diagnostics@Micr.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_base::_Incref(std::_Ref_count_base *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
}
