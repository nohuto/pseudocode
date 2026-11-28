/*
 * XREFs of ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800149D8
 * Callers:
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__ @ 0x180087C00 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_SlideshowSingleton__.c)
 *     ??_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801A50A0 (--_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1801A1960 (--1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::~CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  *((_QWORD *)this + 21) = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 126);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 125);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 124);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 123);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 122);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
  SystemSettings::Personalization::CSlideshowFolderHelper::~CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 176));
  *((_QWORD *)this + 21) = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
