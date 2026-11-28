/*
 * XREFs of ??$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x1800321C0
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800338B0 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?0VMetadata@Diagnostics@Microsoft@@@?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@PEAVWerUploadTimesMetadata@Diagnostics@Microsoft@@@Z @ 0x18002C594 (--$-0VMetadata@Diagnostics@Microsoft@@@-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsof.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x1800456A8 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 */

_QWORD *__fastcall std::static_pointer_cast<Microsoft::Diagnostics::WerUploadTimesMetadata,Microsoft::Diagnostics::Metadata>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  v3 = std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(a2);
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>(
    a1,
    a2,
    v3);
  return a1;
}
