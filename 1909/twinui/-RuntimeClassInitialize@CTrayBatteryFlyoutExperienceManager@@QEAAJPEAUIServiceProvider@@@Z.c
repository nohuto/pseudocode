/*
 * XREFs of ?RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18021E654
 * Callers:
 *     ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18021E298 (--$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvide.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023280 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x1802225B8 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::RuntimeClassInitialize(
        CTrayBatteryFlyoutExperienceManager *this,
        struct IServiceProvider *a2)
{
  char *v2; // rsi
  int Instance; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 48;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Instance = BaseTrayFlyoutExperienceManager_CreateInstance(
               a2,
               L"Windows.Internal.ShellExperience.TrayBatteryFlyout",
               v2);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    *(_BYTE *)(*(_QWORD *)v2 + 449LL) = 1;
    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 7, (__int64)this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
      (const char *)(unsigned int)Instance);
    return v6;
  }
}
