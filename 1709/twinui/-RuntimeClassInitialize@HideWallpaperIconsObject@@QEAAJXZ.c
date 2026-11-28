/*
 * XREFs of ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x1804748E4
 * Callers:
 *     ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180474748 (--$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800B72C0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsSolidColorBackground@HideWallpaperIconsObject@@AEAA_NXZ @ 0x180474880 (-IsSolidColorBackground@HideWallpaperIconsObject@@AEAA_NXZ.c)
 */

__int64 __fastcall HideWallpaperIconsObject::RuntimeClassInitialize(HideWallpaperIconsObject *this)
{
  HideWallpaperIconsObject *v2; // rcx
  HWND ShellWindow; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int pdwData; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsOS_OS_ANYSERVER()
    && (SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
          L"ClientExperienceEnabled",
          &pdwData) < 0
     || !pdwData)
    || HideWallpaperIconsObject::IsSolidColorBackground(v2) )
  {
    return 0LL;
  }
  ShellWindow = GetShellWindow();
  if ( PostMessageW(ShellWindow, 0x52Cu, 0xDuLL, 1LL) )
  {
    this->m_hidingIcons = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x1Du, "shell\\lib\\hidewallpapericons.cpp", -2147467259);
  return 2147500037LL;
}
