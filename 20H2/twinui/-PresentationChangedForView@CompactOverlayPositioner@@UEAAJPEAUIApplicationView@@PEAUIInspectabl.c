/*
 * XREFs of ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x18017D510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001EC40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QEAAX_N.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1084 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ??$query@U?$IVectorView@I@Collections@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@U?$IVectorView@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800C1EF4 (--$query@U-$IVectorView@I@Collections@Foundation@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_excep.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18017C984 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18017D890 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::PresentationChangedForView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IInspectable *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v13[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  struct tagSIZE v17; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  unsigned int v20; // [rsp+88h] [rbp+28h] BYREF

  v18[1] = -2LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3);
  v14 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_c7eb508d_5e36_46e2_8af4_b6f813539dbf,
         &v14) < 0 )
    goto LABEL_22;
  if ( (*(int (__fastcall **)(__int64, struct tagSIZE *))(*(_QWORD *)v14 + 48LL))(v14, &v17) < 0
    || (v6 = CompactOverlayPositioner::ResizeFrameToPhysicalDimensions(
               (CompactOverlayPositioner *)((char *)this - 96),
               a2,
               v17),
        v7 = v6,
        v6 >= 0) )
  {
    v15 = 0LL;
    v18[0] = 0LL;
    v8 = v14;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v15) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 56LL))(v14, v18) < 0 )
    {
      *(_QWORD *)v13 = v15;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Foundation::Collections::IVectorView<unsigned int>>(
        v13,
        (__int64)&v16);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)v13);
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v20);
      v7 = v9;
      if ( v9 < 0 )
      {
        v10 = 866LL;
LABEL_18:
        v11 = (unsigned int)v9;
        goto LABEL_19;
      }
      if ( v20 )
      {
        if ( v20 > 1 )
        {
          v7 = -2147024809;
          v11 = 2147942487LL;
          v10 = 870LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)v11);
          wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v16);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
          goto LABEL_23;
        }
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v16 + 48LL))(v16, 0LL, v13);
        v7 = v9;
        if ( v9 < 0 )
        {
          v10 = 873LL;
          goto LABEL_18;
        }
        v9 = CompactOverlayPositioner::MoveViewToDisplayRegion(
               (CompactOverlayPositioner *)((char *)this - 96),
               a2,
               v13[0]);
        v7 = v9;
        if ( v9 < 0 )
        {
          v10 = 874LL;
          goto LABEL_18;
        }
      }
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v16);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
LABEL_22:
    v7 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x353,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v6);
LABEL_23:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v14);
  return v7;
}
