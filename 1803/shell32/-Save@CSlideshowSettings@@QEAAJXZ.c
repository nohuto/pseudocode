/*
 * XREFs of ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1804C2CE8
 * Callers:
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180440074 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x1804C2BA8 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180064604 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x180067074 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x1804C15C8 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x1804C2F80 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 */

__int64 __fastcall CSlideshowSettings::Save(CSlideshowSettings *this)
{
  int Profile; // ebx
  LSTATUS v3; // eax
  int v4; // eax
  CFileSource *v5; // rcx
  struct ICachedPrivateProfile *v6; // rsi
  int v7; // eax
  CSlideshowSettings *v8; // rcx
  int v9; // eax
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  struct ICachedPrivateProfile *v12; // [rsp+58h] [rbp-10h] BYREF

  Profile = CSlideshowSettings::s_PolicyAllowsSlideshow();
  if ( Profile )
  {
    *((_DWORD *)this + 7) &= ~4u;
    return (unsigned int)Profile;
  }
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Control Panel\\Personalization\\Desktop Slideshow",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  Profile = v3;
  if ( v3 > 0 )
    Profile = (unsigned __int16)v3 | 0x80070000;
  if ( Profile >= 0 )
  {
    v4 = *((_DWORD *)this + 7);
    if ( (v4 & 4) != 0 )
    {
      Profile = s_GetProfile(1, (LPVOID *)&v12);
      if ( Profile < 0 )
        goto LABEL_24;
      v5 = (CFileSource *)*((_QWORD *)this + 2);
      v6 = v12;
      if ( v5 )
        Profile = CFileSource::Save(v5, v12);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v6 + 96LL))(v6);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( Profile < 0 )
        goto LABEL_24;
      *((_DWORD *)this + 7) &= ~4u;
      v4 = *((_DWORD *)this + 7);
    }
    if ( (v4 & 1) != 0 )
    {
      LODWORD(v12) = *(_DWORD *)this;
      v7 = _RegSetKeyValue(hKey, 0LL, L"Interval", 4u, (BYTE *)&v12, 4u);
      Profile = v7;
      if ( v7 > 0 )
        Profile = (unsigned __int16)v7 | 0x80070000;
      if ( Profile >= 0 )
        *((_DWORD *)this + 7) &= ~1u;
      if ( *(_DWORD *)this < 0x493E0u )
        CSlideshowSettings::SetLastTickTime(v8, 0LL);
    }
    if ( Profile >= 0 && (*((_BYTE *)this + 28) & 2) != 0 )
    {
      LODWORD(v12) = *((_DWORD *)this + 1);
      v9 = _RegSetKeyValue(hKey, 0LL, L"Shuffle", 4u, (BYTE *)&v12, 4u);
      Profile = v9;
      if ( v9 > 0 )
        Profile = (unsigned __int16)v9 | 0x80070000;
      if ( Profile >= 0 )
        *((_DWORD *)this + 7) &= ~2u;
    }
LABEL_24:
    RegCloseKey(hKey);
  }
  return (unsigned int)Profile;
}
