/*
 * XREFs of TrayBatteryFlyoutExperienceManager_CreateInstance @ 0x180242A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180242668 (--$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvide.c)
 */

__int64 __fastcall TrayBatteryFlyoutExperienceManager_CreateInstance(
        IServiceProvider *pServiceProvider,
        IInspectable **result)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IServiceProvider *v7; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> object; // [rsp+38h] [rbp+10h] BYREF

  v7 = pServiceProvider;
  *result = 0LL;
  object.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CTrayBatteryFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
         &object.ptr_,
         &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&object);
    v4 = 0;
    *result = object.ptr_;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x68u,
      "shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
      v3);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  return v4;
}
