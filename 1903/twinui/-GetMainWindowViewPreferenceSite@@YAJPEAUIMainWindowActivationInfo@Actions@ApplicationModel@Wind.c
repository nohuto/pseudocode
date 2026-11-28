/*
 * XREFs of ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180119880
 * Callers:
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180119630 (-Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Application.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x18011EC80 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x1801192B0 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAU.c)
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z @ 0x180119374 (--$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENC.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18041B890 (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x18042A4E8 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x18042A608 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall GetMainWindowViewPreferenceSite(
        Windows::ApplicationModel::Actions::IMainWindowActivationInfo *pMainWindowActivationInfo,
        const wchar_t *pszActionName,
        const wchar_t *pszAppUserModelId,
        IUnknown **ppunkSiteForExec)
{
  int Window; // ebx
  Windows::ApplicationModel::Actions::IMainWindowActivationInfo_vtbl *v9; // rax
  IUnknown *v10; // rcx
  IUnknown *v12; // rcx
  Windows::UI::ViewManagement::ViewSizePreference vspSource; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<CSourceViewSizePreference> spSourceViewSizePreference; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::Wrappers::HString strSourceAppUserModelId; // [rsp+40h] [rbp-20h] BYREF
  HWND__ *hwnd; // [rsp+48h] [rbp-18h] BYREF
  HWND__ *hwndSearchPane[2]; // [rsp+50h] [rbp-10h] BYREF
  HWND avspTarget; // [rsp+90h] [rbp+30h] BYREF
  int iSearchView; // [rsp+A8h] [rbp+48h] BYREF

  *ppunkSiteForExec = 0LL;
  Window = pMainWindowActivationInfo->get_SearchView(pMainWindowActivationInfo, &iSearchView);
  if ( Window < 0 )
    return (unsigned int)Window;
  switch ( iSearchView )
  {
    case 0:
      goto LABEL_17;
    case 1:
      Window = IUnknown_GetWindow(pMainWindowActivationInfo, &avspTarget);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)GetConnectedSearchResultsLauncherMode(v10, avspTarget, 0LL, ppunkSiteForExec);
    case 3:
LABEL_17:
      Window = IUnknown_GetWindow(pMainWindowActivationInfo, hwndSearchPane);
      if ( Window < 0 )
        return (unsigned int)Window;
      Window = pMainWindowActivationInfo->get_SearchResultsHwnd(
                 pMainWindowActivationInfo,
                 (unsigned __int64 *)&avspTarget);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)GetConnectedSearchPaneLauncherMode(v12, hwndSearchPane[0], avspTarget, ppunkSiteForExec);
  }
  Window = pMainWindowActivationInfo->get_DesiredSourceWindowSize(pMainWindowActivationInfo, &vspSource);
  if ( Window >= 0 )
  {
    strSourceAppUserModelId.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    v9 = pMainWindowActivationInfo->__vftable;
    strSourceAppUserModelId.hstr_ = 0LL;
    Window = v9->get_DesiredSourceAppUserModelId(pMainWindowActivationInfo, &strSourceAppUserModelId.hstr_);
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(pMainWindowActivationInfo, &hwnd);
      if ( Window >= 0 )
      {
        spSourceViewSizePreference.ptr_ = 0LL;
        hwndSearchPane[0] = (HWND__ *)WindowsGetStringRawBuffer(strSourceAppUserModelId.hstr_, 0LL);
        LODWORD(avspTarget) = vspSource;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceViewSizePreference);
        Window = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
                   &spSourceViewSizePreference.ptr_,
                   (APPLICATION_VIEW_SIZE_PREFERENCE *)&avspTarget,
                   (const wchar_t **)hwndSearchPane,
                   &hwnd);
        if ( Window >= 0 )
        {
          LODWORD(avspTarget) = 0;
          if ( CompareStringOrdinal(pszActionName, -1, L"Windows.Launch", -1, 1) != 2 )
            Window = ImmersiveAssociationHelpers::GetTargetViewPreference(
                       pszAppUserModelId,
                       pszActionName,
                       (APPLICATION_VIEW_SIZE_PREFERENCE *)&avspTarget);
          if ( Window >= 0 )
          {
            hwndSearchPane[0] = (HWND__ *)spSourceViewSizePreference.ptr_;
            Window = Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
                       ppunkSiteForExec,
                       (APPLICATION_VIEW_SIZE_PREFERENCE *)&avspTarget,
                       (IUnknown **)hwndSearchPane);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceViewSizePreference);
      }
    }
    WindowsDeleteString(strSourceAppUserModelId.hstr_);
  }
  return (unsigned int)Window;
}
