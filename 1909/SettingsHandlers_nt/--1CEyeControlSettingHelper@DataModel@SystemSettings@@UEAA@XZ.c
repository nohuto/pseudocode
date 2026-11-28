/*
 * XREFs of ??1CEyeControlSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180017F30
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__ @ 0x1800A7590 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__s_EyeControlHelper__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800147C4 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

void __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::~CEyeControlSettingHelper(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
