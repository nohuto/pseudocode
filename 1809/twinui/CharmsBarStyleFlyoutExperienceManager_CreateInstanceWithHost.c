/*
 * XREFs of CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x18020A314
 * Callers:
 *     ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x1801EF250 (-RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x180206C08 (--$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvi.c)
 */

__int64 CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost(__int64 a1, __int64 a2, unsigned int a3, ...)
{
  _QWORD *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  const WCHAR *v7; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF
  va_list va; // [rsp+78h] [rbp+38h]
  _QWORD *v14; // [rsp+80h] [rbp+40h]
  va_list va1; // [rsp+88h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD *);
  v11 = a3;
  v9 = a1;
  v3 = v14;
  v10 = 0LL;
  v7 = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  *v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CharmsBarStyleFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,enum LIGHT_DISMISS_FLAGS &,unsigned short const * &>(
         &v10,
         &v9,
         &v7,
         &v11,
         (__int64 *)va);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
    v5 = 0;
    *v3 = v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x476,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
  return v5;
}
