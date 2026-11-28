/*
 * XREFs of ??$?0VMetadata@Diagnostics@Microsoft@@@?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@PEAVWerUploadTimesMetadata@Diagnostics@Microsoft@@@Z @ 0x180023CCC
 * Callers:
 *     ??$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180027CDC (--$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA-AV-$.c)
 * Callees:
 *     ??$_Alias_construct_from@VMetadata@Diagnostics@Microsoft@@@?$_Ptr_base@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@IEAAXAEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@PEAVWerUploadTimesMetadata@Diagnostics@Microsoft@@@Z @ 0x180023EBC (--$_Alias_construct_from@VMetadata@Diagnostics@Microsoft@@@-$_Ptr_base@VWerUploadTimesMetadata@D.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::WerUploadTimesMetadata>::_Alias_construct_from<Microsoft::Diagnostics::Metadata>(
    a1,
    a2,
    a3);
  return a1;
}
