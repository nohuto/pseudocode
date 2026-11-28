/*
 * XREFs of ??1CMbnEventListener@DataModel@SystemSettings@@UEAA@XZ @ 0x18001562C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__ @ 0x1800878B0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_MbnEventListener__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CMbnEventListener::~CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
