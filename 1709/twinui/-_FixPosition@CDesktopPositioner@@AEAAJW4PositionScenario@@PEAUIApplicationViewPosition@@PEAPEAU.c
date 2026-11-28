/*
 * XREFs of ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180041400
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800418E4 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180042184 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x1803E4050 (-DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z.c)
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1803E4F64 (-_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x18000E0E0 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ?_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x1800147FC (-_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x180014898 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180025170 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFORMATION@@@Z @ 0x1800253E0 (-GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFO.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C3C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewOcclusionPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025D70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180025D70.c)
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x180041C18 (-_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x180041CB4 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x1803E38A4 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPos_ea_1803E38A4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopPositioner::_FixPosition(
        CDesktopPositioner *this,
        PositionScenario scenario,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase> *pOrigPosition,
        IApplicationViewPosition **ppFixedPosition)
{
  unsigned int v8; // esi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  int Interface; // eax
  IOcclusionBasedApplicationViewPosition *v11; // rbx
  HRESULT v12; // edi
  int v14; // eax
  IOcclusionBasedApplicationViewPosition *v15; // rbx
  HRESULT (__fastcall *GetWindowPlacement)(IOcclusionBasedApplicationViewPosition *, _OCCLUSION_WINDOW_INFORMATION *); // rax
  int v17; // eax
  CDesktopPositioner *v18; // rcx
  CDesktopPositioner *v19; // rcx
  unsigned int v20; // edx
  HRESULT v21; // r9d
  unsigned int showCmd; // eax
  HRESULT DefaultRect; // eax
  unsigned int v24; // edx
  HRESULT fixed; // eax
  CDesktopPositioner *v26; // rcx
  IApplicationViewPosition *ptr; // rax
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spOcclusionPosition; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spFixedPosition; // [rsp+28h] [rbp-D8h] BYREF
  OCCLUSION_BASED_VIEW_STATE_OPTIONS options; // [rsp+30h] [rbp-D0h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE state; // [rsp+34h] [rbp-CCh] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spFixedOcclusionPosition; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spOrigPosition; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v34[44]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h]
  tagRECT rcRestore; // [rsp+80h] [rbp-80h] BYREF
  tagRECT rcWorkAreaRestorRect; // [rsp+90h] [rbp-70h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT rcRestoreRect; // [rsp+D0h] [rbp-30h] BYREF
  tagRECT rcDesired; // [rsp+E0h] [rbp-20h] BYREF
  _OCCLUSION_WINDOW_INFORMATION windowInformation; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT rcFixed; // [rsp+118h] [rbp+18h] BYREF
  void *retaddr; // [rsp+168h] [rbp+68h]

  v35 = -2LL;
  v8 = 0;
  spFixedPosition.ptr_ = 0LL;
  *ppFixedPosition = 0LL;
  spOrigPosition.ptr_ = pOrigPosition;
  if ( pOrigPosition )
    pOrigPosition->AddRef(pOrigPosition);
  spOcclusionPosition.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spOcclusionPosition);
  QueryInterface = pOrigPosition->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase>::QueryInterface(
                  pOrigPosition,
                  &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
                  (void **)&spOcclusionPosition.ptr_);
  else
    Interface = QueryInterface(
                  pOrigPosition,
                  &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
                  (void **)&spOcclusionPosition.ptr_);
  if ( Interface < 0 )
  {
    if ( !this->_fUseRestoreDefault )
    {
      v12 = 0;
      goto LABEL_11;
    }
    DefaultRect = pOrigPosition->GetRect(pOrigPosition, &rcDesired);
    v12 = DefaultRect;
    if ( DefaultRect < 0 )
    {
      v24 = 1436;
LABEL_59:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v24,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        DefaultRect);
      goto LABEL_11;
    }
    fixed = CDesktopPositioner::_FixRectForWorkArea(this, scenario, &rcDesired, &rcFixed);
    v12 = fixed;
    if ( fixed < 0 )
    {
      if ( fixed != -2147024809 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x5BBu,
          "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          fixed);
        goto LABEL_11;
      }
      DefaultRect = CDesktopPositioner::_GetDefaultRect(this, &rcDesired, Default, &rcRestore);
      v12 = DefaultRect;
      if ( DefaultRect < 0 )
      {
        v24 = 1449;
        goto LABEL_59;
      }
      if ( scenario == DragDropNewView )
      {
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spFixedPosition);
        DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                        &spFixedPosition.ptr_,
                        &rcRestore);
        v12 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v24 = 1455;
          goto LABEL_59;
        }
      }
      else
      {
        DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v26, &rcRestore, &rcWorkAreaRestorRect);
        v12 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v24 = 1461;
          goto LABEL_59;
        }
        options = OBVSO_RESTORETOSNAPPED|OBVSO_RESTORETOMAXIMIZE;
        DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationViewPosition> >)&spFixedPosition,
                        (ARRANGEMENT_BASED_VIEW_STATE *)&options,
                        &rcWorkAreaRestorRect);
        v12 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v24 = 1462;
          goto LABEL_59;
        }
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spFixedPosition);
      DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                      &spFixedPosition.ptr_,
                      &rcFixed);
      v12 = DefaultRect;
      if ( DefaultRect < 0 )
      {
        v24 = 1442;
        goto LABEL_59;
      }
    }
    ptr = spFixedPosition.ptr_;
    spFixedPosition.ptr_ = 0LL;
    *ppFixedPosition = ptr;
    goto LABEL_12;
  }
  v11 = spOcclusionPosition.ptr_;
  spFixedOcclusionPosition.ptr_ = spOcclusionPosition.ptr_;
  if ( spOcclusionPosition.ptr_ )
    spOcclusionPosition.ptr_->AddRef(spOcclusionPosition.ptr_);
  if ( scenario )
    goto LABEL_9;
  v14 = spOcclusionPosition.ptr_->GetArrangedState(spOcclusionPosition.ptr_, &state);
  v12 = v14;
  if ( v14 < 0 )
  {
    v20 = 1372;
    goto LABEL_40;
  }
  v15 = spOcclusionPosition.ptr_;
  GetWindowPlacement = spOcclusionPosition.ptr_->GetWindowPlacement;
  if ( (char *)GetWindowPlacement == (char *)CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement )
  {
    v17 = CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement(
            (CCommonApplicationViewOcclusionPositionImpl *)spOcclusionPosition.ptr_,
            &windowInformation);
  }
  else
  {
    v17 = GetWindowPlacement(spOcclusionPosition.ptr_, &windowInformation);
    v15 = spOcclusionPosition.ptr_;
  }
  v12 = v17;
  if ( v17 < 0 )
  {
    v21 = v17;
    v20 = 1377;
LABEL_41:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v21);
    goto LABEL_10;
  }
  memset_0(v34, 0, sizeof(v34));
  *(_DWORD *)v34 = 44;
  *(_OCCLUSION_WINDOW_INFORMATION *)&v34[4] = windowInformation;
  *(_OWORD *)&windowPlacement.length = *(_OWORD *)v34;
  *(_OWORD *)&windowPlacement.ptMinPosition.y = *(_OWORD *)&windowInformation.ptMinPosition.y;
  *(_QWORD *)&windowPlacement.rcNormalPosition.top = *(_OWORD *)&windowInformation.rcNormalPosition >> 32;
  windowPlacement.rcNormalPosition.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)windowInformation.rcNormalPosition, 12));
  if ( state == ABVS_MINIMIZED )
  {
    v14 = v15->GetOcclusionBasedViewStateOptions(v15, &options);
    v12 = v14;
    if ( v14 >= 0 )
    {
      windowPlacement.showCmd = (options != OBVSO_RESTORETOMAXIMIZE) + 3;
      v15 = spOcclusionPosition.ptr_;
      goto LABEL_18;
    }
    v20 = 1385;
LABEL_40:
    v21 = v14;
    goto LABEL_41;
  }
LABEL_18:
  v14 = v15->GetRestoreRect(v15, &rcRestoreRect);
  v12 = v14;
  if ( v14 < 0 )
  {
    v20 = 1393;
    goto LABEL_40;
  }
  v14 = CDesktopPositioner::_ConvertWorkAreaRectToScreenRect(v18, &rcRestoreRect, &rcWorkAreaRestorRect);
  v12 = v14;
  if ( v14 < 0 )
  {
    v20 = 1397;
    goto LABEL_40;
  }
  if ( (unsigned int)CDesktopPositioner::_FixRectForWorkArea(this, PersistedLaunch, &rcWorkAreaRestorRect, &rcRestore) != -2147024809 )
    goto LABEL_21;
  v14 = CDesktopPositioner::_GetDefaultRect(this, &rcRestoreRect, Default, &rcRestore);
  v12 = v14;
  if ( v14 < 0 )
  {
    v20 = 1405;
    goto LABEL_40;
  }
  showCmd = windowPlacement.showCmd;
  if ( state == ABVS_RESTORE )
    showCmd = 3;
  windowPlacement.showCmd = showCmd;
LABEL_21:
  v14 = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v19, &rcRestore, &windowPlacement.rcNormalPosition);
  v12 = v14;
  if ( v14 < 0 )
  {
    v20 = 1415;
    goto LABEL_40;
  }
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spFixedOcclusionPosition);
  v14 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
          &spFixedOcclusionPosition.ptr_,
          &windowPlacement);
  v12 = v14;
  if ( v14 < 0 )
  {
    v20 = 1417;
    goto LABEL_40;
  }
  v11 = spFixedOcclusionPosition.ptr_;
LABEL_9:
  spFixedOcclusionPosition.ptr_ = 0LL;
  *ppFixedPosition = v11;
  v12 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spFixedOcclusionPosition);
LABEL_11:
  v8 = v12;
LABEL_12:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spOcclusionPosition);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spOrigPosition);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spFixedPosition);
  return v8;
}
