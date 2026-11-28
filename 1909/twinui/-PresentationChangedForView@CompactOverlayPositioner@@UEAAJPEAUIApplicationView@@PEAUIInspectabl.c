/*
 * XREFs of ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x18019C3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005B394 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800BD488 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ??$query@U?$IVectorView@I@Collections@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@U?$IVectorView@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800BE354 (--$query@U-$IVectorView@I@Collections@Foundation@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_excep.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18019B7B4 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18019C7B0 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@.c)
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
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v15[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16[2]; // [rsp+38h] [rbp-28h] BYREF
  struct tagSIZE v17; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  unsigned int v20; // [rsp+88h] [rbp+28h] BYREF

  v18[1] = -2LL;
  wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    (__int64)a3);
  v13 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_c7eb508d_5e36_46e2_8af4_b6f813539dbf,
         &v13) < 0 )
    goto LABEL_22;
  if ( (*(int (__fastcall **)(__int64, struct tagSIZE *))(*(_QWORD *)v13 + 48LL))(v13, &v17) < 0
    || (v6 = CompactOverlayPositioner::ResizeFrameToPhysicalDimensions(
               (CompactOverlayPositioner *)((char *)this - 96),
               a2,
               v17),
        v7 = v6,
        v6 >= 0) )
  {
    v14 = 0LL;
    v18[0] = 0LL;
    v8 = v13;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v14) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 56LL))(v13, v18) < 0 )
    {
      *(_QWORD *)v15 = v14;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Foundation::Collections::IVectorView<unsigned int>>(
        v15,
        (__int64)v16);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)v15);
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16[0] + 56LL))(v16[0], &v20);
      v7 = v9;
      if ( v9 < 0 )
      {
        v10 = 861LL;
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
          v10 = 865LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)v11);
          wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(v16);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
          goto LABEL_23;
        }
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v16[0] + 48LL))(v16[0], 0LL, v15);
        v7 = v9;
        if ( v9 < 0 )
        {
          v10 = 868LL;
          goto LABEL_18;
        }
        v9 = CompactOverlayPositioner::MoveViewToDisplayRegion(
               (CompactOverlayPositioner *)((char *)this - 96),
               a2,
               v15[0]);
        v7 = v9;
        if ( v9 < 0 )
        {
          v10 = 869LL;
          goto LABEL_18;
        }
      }
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(v16);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
LABEL_22:
    v7 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x34E,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v6);
LABEL_23:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v13);
  return v7;
}
