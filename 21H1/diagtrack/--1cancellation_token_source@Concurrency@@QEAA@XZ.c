/*
 * XREFs of ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18004FFDC
 * Callers:
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004F8AC (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B65AC (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x18017C010 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$2 @ 0x1802AEEBC (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802AEEBC.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$3 @ 0x1802B73B0 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$19 @ 0x1802B9FEC (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$19.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800B6854 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

void __fastcall Concurrency::cancellation_token_source::~cancellation_token_source(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *this;
  if ( v1 )
    Concurrency::details::_RefCounter::_Release(v1);
}
