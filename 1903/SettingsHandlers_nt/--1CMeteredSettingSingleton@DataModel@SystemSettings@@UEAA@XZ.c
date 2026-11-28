/*
 * XREFs of ??1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180017B3C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__ @ 0x1800A7770 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__.c)
 *     ??_ECMeteredSettingSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180189E10 (--_ECMeteredSettingSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::~CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
