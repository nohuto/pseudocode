/*
 * XREFs of ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x180229C80
 * Callers:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x180018A28 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x18017E6A0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$2 @ 0x18017EAAA (_SystemSettings--Personalization--STAThreadProc_--_1_--dtor$2.c)
 * Callees:
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x18022CF70 (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
 */

void __fastcall ThemeAppModelWrapper::~ThemeAppModelWrapper(HSTRING *this)
{
  HSTRING v2; // rcx
  HKEY v3; // rcx
  HSTRING v4; // rcx

  ThemeAppModelWrapper::UnRegisterForNotifications((ThemeAppModelWrapper *)this);
  v2 = this[9];
  if ( v2 )
    operator delete[](v2);
  v3 = (HKEY)this[7];
  if ( (unsigned __int64)v3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v3);
  v4 = this[6];
  if ( (unsigned __int64)v4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  WindowsDeleteString(this[2]);
  this[2] = 0LL;
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
