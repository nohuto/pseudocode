/*
 * XREFs of ??1CLauncherUIMode@@UEAA@XZ @ 0x180155A60
 * Callers:
 *     ??_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z @ 0x18042F6E0 (--_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CLauncherUIMode::~CLauncherUIMode(CLauncherUIMode *this)
{
  *((_DWORD *)this + 37) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
