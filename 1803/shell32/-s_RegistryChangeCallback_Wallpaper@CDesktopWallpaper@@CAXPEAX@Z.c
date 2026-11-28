/*
 * XREFs of ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x180440C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x18043E050 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18043E260 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18043E500 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180440DFC (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 */

void __fastcall CDesktopWallpaper::s_RegistryChangeCallback_Wallpaper(char *a1)
{
  unsigned __int16 *v1; // rdi
  CDesktopWallpaper *v3; // rbx
  unsigned int v4; // r9d
  int MonitorDevicePathAt; // eax
  struct IShellItemArray *v6; // rcx
  int v7; // [rsp+20h] [rbp-50h] BYREF
  struct IShellItemArray *v8; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]

  v12 = 0LL;
  v1 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v3 = (CDesktopWallpaper *)(a1 + 32);
  v13 = -1LL;
  v14 = -1LL;
  MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v3, 0, (char **)&v12, v4);
  if ( MonitorDevicePathAt >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetWallpaper(v3, v12, (char **)&v9);
    v1 = v9;
  }
  v6 = 0LL;
  v8 = 0LL;
  if ( MonitorDevicePathAt >= 0 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
    MonitorDevicePathAt = CDesktopWallpaper::GetSlideshow(v3, &v8);
    v6 = v8;
  }
  v7 = 0;
  if ( MonitorDevicePathAt >= 0
    && ((int (__fastcall *)(struct IShellItemArray *, int *))v6->lpVtbl->GetCount)(v6, &v7) >= 0
    && !v7 )
  {
    CDesktopWallpaper::s_UpdateImageHistory(v1);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
}
