/*
 * XREFs of ??1CLauncherUIMode@@UEAA@XZ @ 0x1800DE620
 * Callers:
 *     ??_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z @ 0x1803C3C90 (--_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CLauncherUIMode::~CLauncherUIMode(CLauncherUIMode *this)
{
  *((_DWORD *)this + 35) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
