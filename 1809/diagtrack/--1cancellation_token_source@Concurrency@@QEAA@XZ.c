/*
 * XREFs of ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18006C144
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$3 @ 0x18006B4CE (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$2 @ 0x18008149E (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_18008149E.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$19 @ 0x1800A8EDF (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$19.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18006EC98 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

void __fastcall Concurrency::cancellation_token_source::~cancellation_token_source(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *this;
  if ( v1 )
    Concurrency::details::_RefCounter::_Release(v1);
}
