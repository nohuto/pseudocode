/*
 * XREFs of ?OnSingletonDeinit@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAXXZ @ 0x1800384B0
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
