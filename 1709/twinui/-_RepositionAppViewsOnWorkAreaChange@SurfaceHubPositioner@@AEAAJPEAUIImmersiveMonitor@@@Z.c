/*
 * XREFs of ?_RepositionAppViewsOnWorkAreaChange@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803E2E0C
 * Callers:
 *     ?DisplaySettingsChange@SurfaceHubPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803E20C0 (-DisplaySettingsChange@SurfaceHubPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180025CAC (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180164B9C (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geometry@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUCRect@Geometry@@@Z @ 0x180263F78 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geome.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange(
        SurfaceHubPositioner *this,
        IImmersiveMonitor *monitor)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  ApplicationViewOperation *ptr; // rsi
  int v7; // eax
  IShellPositionerManager *v8; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  unsigned int i; // r14d
  IObjectArray *v12; // rbx
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<IObjectArray> viewArray; // [rsp+30h] [rbp-50h] BYREF
  unsigned int viewCount; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> position; // [rsp+48h] [rbp-38h] BYREF
  int showInSwitchers; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h]
  Geometry::CRect appRect; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v21 = -2LL;
  *(_QWORD *)&appRect.left = 0LL;
  *(_QWORD *)&appRect.right = 0LL;
  v4 = monitor->GetWorkArea(monitor, &appRect);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1DDu,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      v4);
    return v5;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&operation);
  ptr = operation.ptr_;
  if ( !operation.ptr_ )
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      0x1DFu,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp");
  position.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&position);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,Geometry::CRect &>(
         (Microsoft::WRL::FtmBase **)&position,
         &appRect);
  if ( ptr && v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(&ptr->m_position, position.ptr_);
    viewArray.ptr_ = 0LL;
    v8 = this->m_shellPositionerManager.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
    v9 = v8->GetViewsForPositioner(v8, SPT_SURFACEHUB, monitor, &viewArray.ptr_);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 494;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        v9);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
      goto LABEL_21;
    }
    v9 = viewArray.ptr_->GetCount(viewArray.ptr_, &viewCount);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 496;
      goto LABEL_11;
    }
    for ( i = 0; i < viewCount; ++i )
    {
      view.ptr_ = 0LL;
      v12 = viewArray.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      if ( v12->GetAt(v12, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_) >= 0
        && view.ptr_->GetShowInSwitchers(view.ptr_, &showInSwitchers) >= 0 )
      {
        if ( showInSwitchers )
        {
          v13 = view.ptr_->ApplyOperation(view.ptr_, ptr);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x1FCu,
              "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
              v13);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  }
  v5 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&position);
  if ( ptr )
  {
    operation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  return v5;
}
