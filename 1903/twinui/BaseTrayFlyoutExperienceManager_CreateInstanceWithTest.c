/*
 * XREFs of BaseTrayFlyoutExperienceManager_CreateInstanceWithTest @ 0x1802239F8
 * Callers:
 *     ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180205FAC (-RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG2@Z @ 0x1802205F4 (--$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServ_ea_1802205F4.c)
 */

__int64 __fastcall BaseTrayFlyoutExperienceManager_CreateInstanceWithTest(
        IServiceProvider *psp,
        const wchar_t *result,
        const wchar_t *a3,
        IInspectable **pszShellExperienceId)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  const wchar_t *pszTestAumid; // [rsp+20h] [rbp-10h] BYREF
  const wchar_t *pszShellExperienceIda; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  IServiceProvider *v11; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> object; // [rsp+50h] [rbp+20h] BYREF

  v11 = psp;
  *pszShellExperienceId = 0LL;
  object.ptr_ = 0LL;
  pszTestAumid = L"ClockExperienceHostVS_ccv6fwk6gx0xp!App";
  pszShellExperienceIda = L"Windows.Internal.ShellExperience.TrayClockFlyout";
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&object);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,unsigned short const * &>(
         &object.ptr_,
         &v11,
         &pszShellExperienceIda,
         &pszTestAumid);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&object);
    v6 = 0;
    *pszShellExperienceId = object.ptr_;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3AEu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&object);
  return v6;
}
