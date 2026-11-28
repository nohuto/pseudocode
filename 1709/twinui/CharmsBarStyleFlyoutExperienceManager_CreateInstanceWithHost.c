/*
 * XREFs of CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x18025C48C
 * Callers:
 *     ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x18024375C (-RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x180258F94 (--$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvi.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost(
        IServiceProvider *pServiceProvider,
        const wchar_t *flyoutDismissFlags,
        LIGHT_DISMISS_FLAGS pShellExperienceId,
        wchar_t *result,
        Microsoft::WRL::ComPtr<IInspectable> *pServiceProvider_0)
{
  Microsoft::WRL::ComPtr<IInspectable> *v5; // rdi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  const wchar_t *pHostAUMID; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  IServiceProvider *v11; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> object; // [rsp+68h] [rbp+28h] BYREF
  LIGHT_DISMISS_FLAGS v13; // [rsp+70h] [rbp+30h] BYREF
  wchar_t *v14; // [rsp+78h] [rbp+38h] BYREF

  v14 = result;
  v13 = pShellExperienceId;
  v11 = pServiceProvider;
  v5 = pServiceProvider_0;
  object.ptr_ = 0LL;
  pHostAUMID = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  pServiceProvider_0->ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CharmsBarStyleFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,enum LIGHT_DISMISS_FLAGS &,unsigned short const * &>(
         &object.ptr_,
         &v11,
         &pHostAUMID,
         &v13,
         (const wchar_t **)&v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&object);
    v7 = 0;
    v5->ptr_ = object.ptr_;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x467u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  return v7;
}
