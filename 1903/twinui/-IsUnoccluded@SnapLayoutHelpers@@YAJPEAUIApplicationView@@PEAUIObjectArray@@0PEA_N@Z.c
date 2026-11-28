/*
 * XREFs of ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x1803C05F8
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x18009F7E0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x1803B8670 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180045CDC (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1803BEE40 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z @ 0x1803C02EC (-IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::IsUnoccluded(
        IApplicationView *pAppView,
        IObjectArray *pViews,
        IApplicationView *pIgnoredView,
        bool *pfUnoccluded)
{
  IApplicationView_vtbl *v5; // rax
  HRESULT v9; // ebx
  unsigned int v10; // edx
  char v12; // bl
  unsigned int i; // edi
  bool v14; // zf
  HRESULT v15; // eax
  unsigned int v16; // esi
  HRESULT v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  Microsoft::WRL::ComPtr<IApplicationView> spCurrAppView; // [rsp+30h] [rbp-48h] BYREF
  unsigned int cApps; // [rsp+38h] [rbp-40h] BYREF
  int fVisible; // [rsp+3Ch] [rbp-3Ch] BYREF
  Geometry::CRect rcCurrWindow; // [rsp+40h] [rbp-38h] BYREF
  Geometry::CRect rcTargetAppView; // [rsp+50h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+40h]

  *pfUnoccluded = 0;
  v5 = pAppView->__vftable;
  *(_QWORD *)&rcTargetAppView.left = 0LL;
  *(_QWORD *)&rcTargetAppView.right = 0LL;
  v9 = v5->GetExtendedFramePosition(pAppView, &rcTargetAppView);
  if ( v9 < 0 )
  {
    v10 = 127;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v9);
    return (unsigned int)v9;
  }
  v9 = pViews->GetCount(pViews, &cApps);
  if ( v9 < 0 )
  {
    v10 = 131;
    goto LABEL_3;
  }
  v12 = 0;
  for ( i = 0; i < cApps; ++i )
  {
    v14 = v12 == 0;
    if ( v12 )
      goto LABEL_22;
    spCurrAppView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCurrAppView);
    v15 = pViews->GetAt(pViews, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)&spCurrAppView);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x88u, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCurrAppView);
      return v16;
    }
    if ( (unsigned int)SHIsSameObject(spCurrAppView.ptr_, pAppView) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCurrAppView);
      break;
    }
    if ( !(unsigned int)SHIsSameObject(spCurrAppView.ptr_, pIgnoredView) )
    {
      *(_QWORD *)&rcCurrWindow.left = 0LL;
      *(_QWORD *)&rcCurrWindow.right = 0LL;
      v17 = spCurrAppView.ptr_->GetExtendedFramePosition(spCurrAppView.ptr_, &rcCurrWindow);
      if ( v17 >= 0 )
      {
        v17 = spCurrAppView.ptr_->GetVisibility(spCurrAppView.ptr_, &fVisible);
        if ( v17 >= 0 )
        {
          if ( !fVisible
            || Geometry::CRect::IsEmpty(&rcCurrWindow)
            || (v19 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(spCurrAppView.ptr_),
                v12 = 1,
                !SnapLayoutHelpers::IntersectsWithErrorThreshold(&rcCurrWindow, &rcTargetAppView, v19)) )
          {
            v12 = 0;
          }
          goto LABEL_20;
        }
        v18 = 152;
      }
      else
      {
        v18 = 151;
      }
      wil::details::in1diag3::_Log_Hr(retaddr, v18, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v17);
    }
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCurrAppView);
  }
  v14 = v12 == 0;
LABEL_22:
  *pfUnoccluded = v14;
  return 0LL;
}
