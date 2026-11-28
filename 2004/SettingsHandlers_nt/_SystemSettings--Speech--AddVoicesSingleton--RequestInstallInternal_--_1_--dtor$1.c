/*
 * XREFs of _SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal_::_1_::dtor$1 @ 0x180249D1B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)(a2 + 128));
}
