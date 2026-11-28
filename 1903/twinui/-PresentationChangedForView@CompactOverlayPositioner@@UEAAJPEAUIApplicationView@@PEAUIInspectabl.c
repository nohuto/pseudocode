/*
 * XREFs of ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x18019DAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180012F04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ??$query@U?$IVectorView@I@Collections@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@U?$IVectorView@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800B9F58 (--$query@U-$IVectorView@I@Collections@Foundation@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_excep.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18019CED4 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18019DED0 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::PresentationChangedForView(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        IInspectable *inspectablePresentationSetting)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IPresentationRequestedArgs *m_ptr; // rbx
  int v9; // eax
  unsigned int v10; // edx
  HRESULT v11; // r9d
  wil::com_ptr_t<IPresentationRequestedArgs,wil::err_exception_policy> settings; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> inspectableIds; // [rsp+28h] [rbp-38h] BYREF
  wil::com_ptr_t<IInspectable,wil::err_exception_policy> displayRegionId; // [rsp+30h] [rbp-30h] BYREF
  wil::com_ptr_t<Windows::Foundation::Collections::IVectorView<unsigned int>,wil::err_exception_policy> displayRegionIds; // [rsp+38h] [rbp-28h] BYREF
  tagSIZE requestedPhysicalFrameSize; // [rsp+48h] [rbp-18h] BYREF
  tagPOINT offset; // [rsp+50h] [rbp-10h] BYREF
  __int64 v19; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+8h]
  unsigned int count; // [rsp+88h] [rbp+28h] BYREF

  v19 = -2LL;
  wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)view,
    (unsigned __int64)inspectablePresentationSetting);
  settings.m_ptr = 0LL;
  if ( inspectablePresentationSetting->QueryInterface(
         inspectablePresentationSetting,
         &GUID_c7eb508d_5e36_46e2_8af4_b6f813539dbf,
         (void **)&settings) < 0 )
    goto LABEL_22;
  if ( settings.m_ptr->get_Size(settings.m_ptr, &requestedPhysicalFrameSize) < 0
    || (v6 = CompactOverlayPositioner::ResizeFrameToPhysicalDimensions(
               (CompactOverlayPositioner *)((char *)this - 96),
               view,
               requestedPhysicalFrameSize),
        v7 = v6,
        v6 >= 0) )
  {
    inspectableIds.ptr_ = 0LL;
    offset = 0LL;
    m_ptr = settings.m_ptr;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&inspectableIds);
    if ( m_ptr->get_RequestedDisplayRegionIds(m_ptr, &inspectableIds.ptr_) >= 0
      && settings.m_ptr->get_Offset(settings.m_ptr, &offset) < 0 )
    {
      displayRegionId.m_ptr = inspectableIds.ptr_;
      if ( inspectableIds.ptr_ )
        inspectableIds.ptr_->AddRef(inspectableIds.ptr_);
      wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Foundation::Collections::IVectorView<unsigned int>>(
        &displayRegionId,
        &displayRegionIds);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&displayRegionId);
      v9 = displayRegionIds.m_ptr->get_Size(displayRegionIds.m_ptr, &count);
      v7 = v9;
      if ( v9 < 0 )
      {
        v10 = 861;
LABEL_18:
        v11 = v9;
        goto LABEL_19;
      }
      if ( count )
      {
        if ( count > 1 )
        {
          v7 = -2147024809;
          v11 = -2147024809;
          v10 = 865;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v10,
            "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v11);
          wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&displayRegionIds);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&inspectableIds);
          goto LABEL_23;
        }
        v9 = displayRegionIds.m_ptr->GetAt(displayRegionIds.m_ptr, 0, (unsigned int *)&displayRegionId);
        v7 = v9;
        if ( v9 < 0 )
        {
          v10 = 868;
          goto LABEL_18;
        }
        v9 = CompactOverlayPositioner::MoveViewToDisplayRegion(
               (CompactOverlayPositioner *)((char *)this - 96),
               view,
               (unsigned int)displayRegionId.m_ptr);
        v7 = v9;
        if ( v9 < 0 )
        {
          v10 = 869;
          goto LABEL_18;
        }
      }
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&displayRegionIds);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&inspectableIds);
LABEL_22:
    v7 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x34Eu,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v6);
LABEL_23:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&settings);
  return v7;
}
