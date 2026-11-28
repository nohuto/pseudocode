/*
 * XREFs of ?OnSingletonDeinit@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAXXZ @ 0x180029310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::OnSingletonDeinit(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
}
