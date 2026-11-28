/*
 * XREFs of ??1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ @ 0x1800145AC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__ @ 0x180087580 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__ @ 0x180087650 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__ @ 0x180087670 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__ @ 0x180087700 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__ @ 0x180087780 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__ @ 0x180087790 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__.c)
 *     ??_ECAccRegistryWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800ADA90 (--_ECAccRegistryWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CAccRegistryWatcher::~CAccRegistryWatcher(
        SystemSettings::DataModel::CAccRegistryWatcher *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
