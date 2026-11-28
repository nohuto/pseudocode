/*
 * XREFs of ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x180042CA0
 * Callers:
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18004167C (-_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ResizeView@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18010C4F0 (-ResizeView@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x180014898 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18001497C (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C3C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCo_ea_180041180.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::ResizeView(
        CDesktopPositioner *this,
        IApplicationView *view,
        tagSIZE windowSize,
        tagSIZE __formal)
{
  int cx; // ebx
  ApplicationViewOperation *ptr; // rsi
  HRESULT fixed; // eax
  unsigned int LastError; // edi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase> *v10; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase> *); // rax
  unsigned int v13; // edx
  char v14; // r15
  CDesktopPositioner *v15; // rcx
  HRESULT FullPositionSnapshot; // eax
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> currentPos; // [rsp+20h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> occlusionPos; // [rsp+28h] [rbp-41h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE state; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+38h] [rbp-31h] BYREF
  tagSIZE v22; // [rsp+40h] [rbp-29h]
  __int64 v23; // [rsp+48h] [rbp-21h]
  tagRECT appRect; // [rsp+50h] [rbp-19h] BYREF
  tagRECT previousRect; // [rsp+60h] [rbp-9h] BYREF
  tagRECT fixedRect; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v23 = -2LL;
  cx = windowSize.cx;
  v22 = windowSize;
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&operation);
  ptr = operation.ptr_;
  if ( !operation.ptr_ )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x77u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      -2147024882);
    goto LABEL_9;
  }
  currentPos.ptr_ = 0LL;
  fixed = view->GetPosition(view, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&currentPos);
  LastError = fixed;
  if ( fixed < 0 )
  {
    v13 = 124;
LABEL_34:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      fixed);
    goto LABEL_6;
  }
  fixed = currentPos.ptr_->GetArrangedState(currentPos.ptr_, &state);
  LastError = fixed;
  if ( fixed < 0 )
  {
    v13 = 128;
    goto LABEL_34;
  }
  if ( (unsigned int)(state - 2) > 1 )
  {
    LastError = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x83u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      -2147019873);
    goto LABEL_6;
  }
  v14 = 0;
  if ( state != ABVS_RESTORE )
  {
    if ( state != ABVS_MAXIMIZED )
      goto LABEL_26;
    v14 = 1;
    occlusionPos.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&occlusionPos);
    FullPositionSnapshot = CDesktopPositioner::_GetFullPositionSnapshot(v15, view, &occlusionPos.ptr_);
    LastError = FullPositionSnapshot;
    if ( FullPositionSnapshot >= 0 )
    {
      FullPositionSnapshot = occlusionPos.ptr_->GetRestoreRect(occlusionPos.ptr_, &appRect);
      LastError = FullPositionSnapshot;
      if ( FullPositionSnapshot >= 0 )
      {
        Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&occlusionPos);
        goto LABEL_26;
      }
      v17 = 147;
    }
    else
    {
      v17 = 146;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      FullPositionSnapshot);
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&occlusionPos);
    goto LABEL_6;
  }
  fixed = currentPos.ptr_->GetRect(currentPos.ptr_, &appRect);
  LastError = fixed;
  if ( fixed < 0 )
  {
    v13 = 137;
    goto LABEL_34;
  }
LABEL_26:
  if ( !CopyRect(&previousRect, &appRect) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x99u,
                  "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp");
    goto LABEL_6;
  }
  appRect.right = cx + appRect.left;
  appRect.bottom = v22.cy + appRect.top;
  if ( v14 || !EqualRect(&previousRect, &appRect) )
  {
    fixed = CDesktopPositioner::_FixRectForWorkArea(
              (CDesktopPositioner *)((char *)this - 104),
              Resize,
              &appRect,
              &fixedRect);
    LastError = fixed;
    if ( fixed < 0 )
    {
      v13 = 162;
      goto LABEL_34;
    }
    ptr->m_restoreRect = fixedRect;
    ptr->m_isRestoreRectSet = 1;
    fixed = view->ApplyOperation(view, ptr);
    LastError = fixed;
    if ( fixed < 0 )
    {
      v13 = 168;
      goto LABEL_34;
    }
  }
  LastError = 0;
LABEL_6:
  v10 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase> *)currentPos.ptr_;
  if ( currentPos.ptr_ )
  {
    currentPos.ptr_ = 0LL;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase> *))v10->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::Release(v10);
    else
      Release(v10);
  }
LABEL_9:
  if ( ptr )
  {
    operation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  return LastError;
}
