/*
 * XREFs of ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18019B7B4
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x18019C3C0 (-PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800BD488 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180198C64 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18019A308 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18019AAE0 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019BD00 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18019E210 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CompactOverlayPositioner::MoveViewToDisplayRegion(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        unsigned int a3)
{
  __int64 v6; // rbx
  int SizeFromView; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  CompactOverlayPositioner *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  const char *v14; // r9
  int CompactOverlayWindowPositions; // eax
  int v16; // r14d
  ViewSizePair *v17; // rsi
  ViewSizePair *j; // rbx
  int v19; // eax
  ViewSizePair *k; // rbx
  ViewSizePair *v22; // rsi
  ViewSizePair *m; // rbx
  ViewSizePair *v24; // rsi
  ViewSizePair *i; // rbx
  __int64 v26; // [rsp+30h] [rbp-88h] BYREF
  __int64 v27; // [rsp+38h] [rbp-80h] BYREF
  int nNumber[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v29; // [rsp+48h] [rbp-70h] BYREF
  ViewSizePair *v30[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v31; // [rsp+60h] [rbp-58h]
  __int128 v32; // [rsp+68h] [rbp-50h] BYREF
  __int64 v33; // [rsp+78h] [rbp-40h]
  _BYTE v34[8]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v35[3]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  int nDenominator; // [rsp+C0h] [rbp+8h] BYREF
  int nNumerator; // [rsp+D8h] [rbp+20h] BYREF

  v35[2] = -2LL;
  v29 = 0LL;
  v27 = 0LL;
  v6 = *((_QWORD *)this + 66);
  v29 = 0LL;
  SizeFromView = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, 1LL, &v29);
  v8 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v9 = 1466LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
LABEL_31:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v29);
    return v8;
  }
  v10 = v29;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
  SizeFromView = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 88LL))(v10, a3, &v27);
  v8 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v9 = 1467LL;
    goto LABEL_5;
  }
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(v11, a2, (struct tagSIZE *)nNumber);
  v8 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v9 = 1471LL;
    goto LABEL_5;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  v12 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v26);
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = 1478LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    goto LABEL_31;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v26 + 112LL))(v26, &nDenominator, v34);
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = 1480LL;
    goto LABEL_10;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v27 + 112LL))(v27, &nNumerator, v34);
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = 1481LL;
    goto LABEL_10;
  }
  nNumber[0] = MulDiv(nNumber[0], nNumerator, nDenominator);
  nNumber[1] = MulDiv(nNumber[1], nNumerator, nDenominator);
  *(_OWORD *)v30 = 0LL;
  v31 = 0LL;
  try
  {
    v35[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v35);
    v35[1] = *(_QWORD *)nNumber;
    std::vector<ViewSizePair>::push_back(v30, v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
  }
  catch ( ... )
  {
    nNumber[0] = wil::details::in1diag3::Return_CaughtException(
                   retaddr,
                   (void *)0x5D6,
                   (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                   v14);
    v24 = v30[0];
    if ( v30[0] )
    {
      for ( i = v30[0]; i != v30[1]; i = (ViewSizePair *)((char *)i + 16) )
        ViewSizePair::`scalar deleting destructor'(i);
      operator delete(v24);
      *(_OWORD *)v30 = 0LL;
      v31 = 0LL;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v29);
    return (unsigned int)nNumber[0];
  }
  v32 = 0LL;
  v33 = 0LL;
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (__int64)this,
                                    v27,
                                    (struct IUnknown *)a2,
                                    &v32);
  v16 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5DA,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
    if ( (_QWORD)v32 )
    {
      operator delete((void *)v32);
      v32 = 0LL;
      v33 = 0LL;
    }
    v17 = v30[0];
    if ( !v30[0] )
      goto LABEL_30;
    for ( j = v30[0]; j != v30[1]; j = (ViewSizePair *)((char *)j + 16) )
      ViewSizePair::`scalar deleting destructor'(j);
LABEL_29:
    operator delete(v17);
    *(_OWORD *)v30 = 0LL;
    v31 = 0LL;
LABEL_30:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    v8 = v16;
    goto LABEL_31;
  }
  v19 = CompactOverlayPositioner::MoveViewsToMonitor((_DWORD)this, v27, (unsigned int)v30, (unsigned int)&v32, 0, 1);
  v16 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5DC,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v19);
    if ( (_QWORD)v32 )
    {
      operator delete((void *)v32);
      v32 = 0LL;
      v33 = 0LL;
    }
    v17 = v30[0];
    if ( !v30[0] )
      goto LABEL_30;
    for ( k = v30[0]; k != v30[1]; k = (ViewSizePair *)((char *)k + 16) )
      ViewSizePair::`scalar deleting destructor'(k);
    goto LABEL_29;
  }
  if ( (_QWORD)v32 )
  {
    operator delete((void *)v32);
    v32 = 0LL;
    v33 = 0LL;
  }
  v22 = v30[0];
  if ( v30[0] )
  {
    for ( m = v30[0]; m != v30[1]; m = (ViewSizePair *)((char *)m + 16) )
      ViewSizePair::`scalar deleting destructor'(m);
    operator delete(v22);
    *(_OWORD *)v30 = 0LL;
    v31 = 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v29);
  return 0LL;
}
