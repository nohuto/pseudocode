/*
 * XREFs of ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke @ 0x180014590
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18004A720 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 * Callees:
 *     ?GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800147D0 (-GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplic.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke(
        IBasicPositioner *positioner,
        CDesktopPositioner *a2)
{
  HRESULT (__fastcall **p_ResizeView)(IBasicPositioner *, IApplicationView *, tagSIZE, tagSIZE); // rbx
  IApplicationView *v5; // rdx
  HRESULT (__fastcall *v6)(CDesktopPositioner *, IApplicationView *, int *, IApplicationViewTitlebarConfiguration **); // rax
  HRESULT ChromeConfigurationForView; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int hasChrome; // [rsp+40h] [rbp+8h] BYREF

  p_ResizeView = &positioner[7].ResizeView;
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)p_ResizeView);
  v5 = (IApplicationView *)positioner[8].__vftable;
  v6 = *(HRESULT (__fastcall **)(CDesktopPositioner *, IApplicationView *, int *, IApplicationViewTitlebarConfiguration **))a2->gap28;
  if ( v6 == CDesktopPositioner::GetChromeConfigurationForView )
    ChromeConfigurationForView = CDesktopPositioner::GetChromeConfigurationForView(
                                   a2,
                                   v5,
                                   &hasChrome,
                                   (IApplicationViewTitlebarConfiguration **)p_ResizeView);
  else
    ChromeConfigurationForView = v6(a2, v5, &hasChrome, (IApplicationViewTitlebarConfiguration **)p_ResizeView);
  v8 = ChromeConfigurationForView;
  if ( ChromeConfigurationForView < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Bu,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      ChromeConfigurationForView);
  }
  else
  {
    if ( hasChrome )
      LODWORD(positioner[7].GetPosition) |= 1u;
    return 0;
  }
  return v8;
}
