/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1803C3D90
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1800A3734 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x180168858 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1803C3AFC (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1803C3AFC.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1803C3CC0 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchPaneLauncherMode(struct IUnknown *a1, HWND a2, HWND a3, struct IUnknown **a4)
{
  int v7; // edi
  __int64 v8; // rbx
  _DWORD *v9; // rax
  struct IUnknown *v10; // rbx
  _DWORD *v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  struct IUnknown *v14; // [rsp+60h] [rbp+30h] BYREF
  int v15; // [rsp+78h] [rbp+48h] BYREF

  v14 = a1;
  v13 = 0LL;
  *a4 = 0LL;
  v7 = DetermineHostMode(0LL, a2, (enum EC_HOST_UI_MODE *)&v15);
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    LODWORD(v14) = 0;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           (__int64 *)&v12,
           &v15,
           (int *)&v14,
           &v13);
    if ( v7 >= 0 )
    {
      v12[39] = 1;
      v8 = (__int64)v12;
      *(_QWORD *)(v8 + 168) = MonitorFromWindow(a2, 1u);
      *(_DWORD *)(v8 + 144) |= 0x20u;
      v9 = v12;
      v12[40] = 1;
      *((_QWORD *)v9 + 22) = a3;
      v12[38] = 1;
      v12[47] = 16;
      v10 = (struct IUnknown *)((unsigned __int64)(v12 + 10) & -(__int64)(v12 != 0LL));
      v14 = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
      v14 = 0LL;
      *a4 = v10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)v7;
}
