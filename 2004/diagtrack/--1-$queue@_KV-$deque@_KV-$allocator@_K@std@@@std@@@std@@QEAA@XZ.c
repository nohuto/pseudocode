/*
 * XREFs of ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1801564D0
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A9FFC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$17 @ 0x1802B80C5 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$2 @ 0x1802BBAAE (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$3 @ 0x1802BBAD0 (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata_::_1_::dtor$2 @ 0x1802BEDB0 (_Microsoft--Diagnostics--WerUploadTimesMetadata--WerUploadTimesMetadata_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(char **a1)
{
  std::deque<unsigned __int64>::~deque<unsigned __int64>(a1);
}
