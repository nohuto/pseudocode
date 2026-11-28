/*
 * XREFs of ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180041FDC
 * Callers:
 *     ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x180041EC0 (-_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSi.c)
 *     _lambda_dfebf297673207f513ad1d27a8f830a3_::operator() @ 0x1803E3AB0 (_lambda_dfebf297673207f513ad1d27a8f830a3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18001497C (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C3C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z @ 0x1800411DC (-_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z.c)
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800418E4 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180042184 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006041C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsApplicationPeopleExperienceHost @ 0x1800928A8 (IsApplicationPeopleExperienceHost.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180092908 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1800AB2EC (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800F854C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1803E4F64 (-_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopPositioner::_GetRestorePosition(
        CDesktopPositioner *this,
        IApplicationView *view,
        unsigned __int64 pViewSizePreferences,
        PositionerPropertySetHelpers::ViewSizePreferences *ppRestorePosition,
        IApplicationViewPosition **view_0)
{
  HRESULT LaunchPosition; // eax
  HRESULT v9; // ebx
  CDesktopPositioner *v10; // rcx
  HRESULT v11; // eax
  IApplicationViewCollection *ptr; // rbx
  IApplicationView *v14; // rbx
  HRESULT v15; // eax
  CDesktopPositioner *v16; // rcx
  HRESULT v17; // eax
  Microsoft::WRL::ComPtr<IApplicationView> sourceView; // [rsp+20h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> spPosition; // [rsp+28h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spFullPosition; // [rsp+30h] [rbp-61h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE state; // [rsp+38h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v22; // [rsp+40h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spLaunchPosition; // [rsp+58h] [rbp-39h] BYREF
  wil::ThreadErrorContext context; // [rsp+60h] [rbp-31h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+70h] [rbp-21h] BYREF
  __int64 v26; // [rsp+90h] [rbp-1h]
  tagRECT rcSource; // [rsp+98h] [rbp+7h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+57h]

  v26 = -2LL;
  *view_0 = 0LL;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 882;
  wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)view,
    pViewSizePreferences);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  memset(&v22, 0, sizeof(v22));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
  v22._cchStringData = -1LL;
  v22._cchStringDataCapacity = -1LL;
  LaunchPosition = view->GetAppUserModelId(view, (wchar_t **)&v22);
  v9 = LaunchPosition;
  if ( LaunchPosition < 0
    || IsApplicationPeopleExperienceHost(v22._pszStringData)
    && (LaunchPosition = CDesktopPositioner::_GetLaunchPosition(this, view, PO_NONE, view_0),
        v9 = LaunchPosition,
        LaunchPosition < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x372u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      LaunchPosition);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
    v9 = 0;
  }
  if ( v9 < 0 )
    wil::details::ReportFeatureError(v9, &context, 0x60F183u, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x372u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v9);
  }
  else
  {
    if ( *view_0 )
      return 0LL;
    if ( ApplicationViewHelpers::CanMaximizeView(view) )
    {
      *(_QWORD *)&rcSource.left = 0LL;
      *(_QWORD *)&rcSource.right = 0LL;
      sourceView.ptr_ = 0LL;
      if ( ppRestorePosition )
      {
        if ( ppRestorePosition->sourceWindow )
        {
          ptr = this->_spViewCollection.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView);
          if ( ptr->GetViewForHwnd(ptr, ppRestorePosition->sourceWindow, &sourceView.ptr_) >= 0 )
          {
            spPosition.ptr_ = 0LL;
            v14 = sourceView.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPosition);
            if ( v14->GetPosition(v14, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&spPosition.ptr_) >= 0
              && spPosition.ptr_->GetArrangedState(spPosition.ptr_, &state) >= 0 )
            {
              if ( state == ABVS_RESTORE )
              {
                v15 = spPosition.ptr_->GetRect(spPosition.ptr_, &rcSource);
                if ( v15 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    0x394u,
                    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    v15);
              }
              else
              {
                spFullPosition.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spFullPosition);
                if ( (int)CDesktopPositioner::_GetFullPositionSnapshot(v16, sourceView.ptr_, &spFullPosition.ptr_) >= 0 )
                {
                  v17 = spFullPosition.ptr_->GetRestoreRect(spFullPosition.ptr_, &rcSource);
                  if ( v17 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      0x39Fu,
                      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                      v17);
                }
                Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spFullPosition);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPosition);
          }
        }
      }
      if ( !CDesktopPositioner::_UsePreferredSizeForStandaloneWindows(v10, view)
        && !IsRectEmpty(&rcSource)
        && CDesktopPositioner::_GetOffsetPosition(this, &rcSource, view_0) >= 0 )
      {
        goto LABEL_18;
      }
      spLaunchPosition.ptr_ = 0LL;
      if ( CDesktopPositioner::_GetPreferredPosition(this, view, &rcSource, view_0) >= 0
        || (v11 = CDesktopPositioner::_GetLaunchPosition(this, view, PO_NONE, view_0), v9 = v11, v11 >= 0) )
      {
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spLaunchPosition);
LABEL_18:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3B2u,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        v11);
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spLaunchPosition);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView);
    }
    else
    {
      v9 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x37Du,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        -2147023728);
    }
  }
  return (unsigned int)v9;
}
