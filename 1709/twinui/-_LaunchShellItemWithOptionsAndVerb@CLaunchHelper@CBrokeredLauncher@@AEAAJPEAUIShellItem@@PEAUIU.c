/*
 * XREFs of ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801B0A30
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801ADA9C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801AE20C (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1801AE718 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801AF378 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801B0870 (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VLauncherCorrelationIdServiceProvider@@UIServiceProvider@@AEAPEAUHSTRING__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAPEAUHSTRING__@@AEAPEAUIUnknown@@@Z @ 0x18019DACC (--$MakeAndInitialize@VLauncherCorrelationIdServiceProvider@@UIServiceProvider@@AEAPEAUHSTRING__@.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801ABAA4 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1801AD99C (-_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShell.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804761C8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180476244 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x18047680C (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x180476B7C (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem,
        IUnknown *punkServiceProvider,
        const wchar_t *pszVerb,
        const wchar_t *pszProgId,
        const wchar_t *pszFileExtension)
{
  HRESULT RoundTrippableShellItemArrayFromShellItem; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  const char *v13; // r9
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+30h] [rbp-148h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> spShellItemArray; // [rsp+38h] [rbp-140h] BYREF
  HWND__ *hwndOwner; // [rsp+40h] [rbp-138h] BYREF
  IUnknown *v18[3]; // [rsp+48h] [rbp-130h] BYREF
  CExecuteItemFromImmersiveApp executeItem; // [rsp+60h] [rbp-118h] BYREF
  void *retaddr; // [rsp+178h] [rbp+0h]

  v18[1] = (IUnknown *)-2LL;
  v18[0] = punkServiceProvider;
  try
  {
    spShellItemArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItemArray);
    RoundTrippableShellItemArrayFromShellItem = CBrokeredLauncher::CLaunchHelper::_CreateRoundTrippableShellItemArrayFromShellItem(
                                                  pShellItem,
                                                  &spShellItemArray.ptr_);
    if ( RoundTrippableShellItemArrayFromShellItem < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x916u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        RoundTrippableShellItemArrayFromShellItem);
    hwndOwner = 0LL;
    IUnknown_GetWindow(this->_pDisableWindow, &hwndOwner);
    serviceProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<LauncherCorrelationIdServiceProvider,IServiceProvider,HSTRING__ * &,IUnknown * &>(
            &serviceProvider.ptr_,
            &this->_correlationId,
            (CPenWorkspaceExperienceManager **)v18);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x91Fu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    executeItem._pItems = spShellItemArray.ptr_;
    spShellItemArray.ptr_->AddRef(spShellItemArray.ptr_);
    CExecuteItem::_InitMembers(&executeItem);
    v11 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
            &executeItem,
            LSO_UNTRUSTED_SOURCE,
            this->_avspSource,
            (unsigned __int16 *)this->_pszAppId,
            hwndOwner,
            serviceProvider.ptr_);
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x923u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v11);
    if ( pszVerb )
    {
      SHUnicodeToAnsi(pszVerb, executeItem._szVerb, 64);
      executeItem._invokeInfo.lpVerb = executeItem._szVerb;
    }
    if ( pszProgId )
      CExecuteItem::SetAssociationOverride(&executeItem, pszFileExtension != 0LL ? 10240 : 2048, pszProgId);
    v12 = CExecuteItem::Execute(&executeItem);
    if ( v12 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x930u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
    CExecuteItem::~CExecuteItem(&executeItem);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItemArray);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x933u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v13);
  }
  return result;
}
