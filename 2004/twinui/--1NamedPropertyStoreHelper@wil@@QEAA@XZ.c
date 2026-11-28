/*
 * XREFs of ??1NamedPropertyStoreHelper@wil@@QEAA@XZ @ 0x180303A70
 * Callers:
 *     _GetDefaultSaveLocation_::_1_::dtor$5 @ 0x180304DB8 (_GetDefaultSaveLocation_--_1_--dtor$5.c)
 *     _IsLibraryLocationOwnedByAnotherMachine_::_1_::dtor$0 @ 0x1803065D0 (_IsLibraryLocationOwnedByAnotherMachine_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::NamedPropertyStoreHelper::~NamedPropertyStoreHelper(wil::NamedPropertyStoreHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
