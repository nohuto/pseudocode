/*
 * XREFs of ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x180424328
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x18042436C (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 *     ?OnListenerDetach@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1804248D0 (-OnListenerDetach@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

PermissionsToggleController *__fastcall PermissionsToggleController::`scalar deleting destructor'(
        PermissionsToggleController *this)
{
  *(_QWORD *)this = &PermissionsToggleController::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  operator delete(this);
  return this;
}
