/*
 * XREFs of ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803B588C
 * Callers:
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803B3874 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803B48DC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803B4D98 (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x1803B532C (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803B5718 (-MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4Back.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803B5C24 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803B5CA8 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 */

__int64 __fastcall BackStack::PopBackActionResult(
        BackStack *this,
        IApplicationView *currentTarget,
        ITabletModePositioner *tabletModePositioner,
        Action *action,
        IAppLayoutOperation **operation)
{
  IAppLayoutOperation **v5; // r14
  unsigned __int64 celem; // rbx
  unsigned __int64 v12; // rbx
  StackEntry *v13; // rdx
  HRESULT v14; // ebx
  unsigned int v15; // edx
  HRESULT v16; // eax
  unsigned int v17; // edx
  IAppLayout *ptr; // rbx
  unsigned int v19; // eax
  BackStack *v20; // rcx
  HRESULT ApplicationViewsInActivationOrder; // eax
  BackStack *v22; // rcx
  BackOperationFlags v23; // r9d
  unsigned int v24; // edx
  Microsoft::WRL::ComPtr<IApplicationView> *p_viewNewer; // rcx
  BackStack *v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rbx
  int v29; // eax
  BackStack *v30; // rcx
  HRESULT v31; // r9d
  unsigned int v32; // edx
  unsigned __int64 v33; // rax
  int v34; // eax
  HRESULT AppFullScreenHelper; // eax
  BackStack *v36; // rcx
  BackOperationFlags v37; // r9d
  unsigned int v38; // edx
  StackEntry stackTop; // [rsp+30h] [rbp-30h] BYREF
  StackEntry v40; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<IApplicationView> viewNewer; // [rsp+90h] [rbp+30h] BYREF

  v5 = operation;
  *action = SuppressPotential;
  *v5 = 0LL;
  celem = this->m_stack._celem;
  if ( !celem )
    return 0LL;
  *action = Default;
  v12 = celem - 1;
  v13 = &this->m_stack._parray[v12];
  if ( v13->type == Start )
  {
    v14 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            &this->m_stack,
            v12);
    if ( v14 >= 0 )
    {
      *action = SuppressImplicit;
      return 0LL;
    }
    v15 = 135;
    goto LABEL_52;
  }
  if ( v13->type != AppLayout )
  {
    v14 = -2147418113;
    v15 = 258;
LABEL_52:
    wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v14);
    return (unsigned int)v14;
  }
  StackEntry::StackEntry(&stackTop, v13);
  v16 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
          &this->m_stack,
          v12);
  v14 = v16;
  if ( v16 >= 0 )
  {
    ptr = stackTop.appLayout.ptr_;
    v19 = stackTop.appLayout.ptr_->GetItemCountOfType(stackTop.appLayout.ptr_, ALIT_APP);
    if ( v19 == 2 )
    {
      if ( (stackTop.flags & 1) != 0 && (unsigned int)SHIsSameObject(stackTop.viewTarget.ptr_, currentTarget) )
      {
        viewNewer.ptr_ = 0LL;
        operation = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&operation);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewNewer);
        ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                              ptr,
                                              &viewNewer.ptr_,
                                              (IApplicationView **)&operation);
        v14 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v24 = 158;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v24,
            "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            ApplicationViewsInActivationOrder);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&operation);
          p_viewNewer = &viewNewer;
LABEL_47:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_viewNewer);
          goto LABEL_50;
        }
        ApplicationViewsInActivationOrder = BackStack::MakeAppFullScreenHelper(
                                              v22,
                                              tabletModePositioner,
                                              (IApplicationView *)operation,
                                              v23,
                                              v5);
        v14 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v24 = 160;
          goto LABEL_18;
        }
        *action = SuppressImplicit|SuppressPotential;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&operation);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewNewer);
      }
      else
      {
        *action = SuppressImplicit|SuppressPotential;
        v16 = BackStack::EvictMostRecentlyActivatedAppHelper(v20, tabletModePositioner, ptr, v5);
        v14 = v16;
        if ( v16 < 0 )
        {
          v17 = 167;
          goto LABEL_10;
        }
      }
LABEL_49:
      v14 = 0;
      goto LABEL_50;
    }
    if ( v19 != 1 )
    {
      *action = SuppressPotential;
      goto LABEL_49;
    }
    if ( ptr->IsFullScreen(ptr) )
    {
      v27 = this->m_stack._celem;
      if ( !v27 )
      {
        *action = SuppressImplicit|SuppressPotential;
        v16 = BackStack::EvictMostRecentlyActivatedAppHelper(v26, tabletModePositioner, ptr, v5);
        v14 = v16;
        if ( v16 < 0 )
        {
          v17 = 184;
          goto LABEL_10;
        }
        goto LABEL_49;
      }
      v28 = v27 - 1;
      StackEntry::StackEntry(&v40, &this->m_stack._parray[v27 - 1]);
      v29 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
              &this->m_stack,
              v28);
      v14 = v29;
      if ( v29 < 0 )
      {
        v31 = v29;
        v32 = 199;
LABEL_38:
        wil::details::in1diag3::Return_Hr(retaddr, v32, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v31);
        goto LABEL_39;
      }
      if ( v40.type )
      {
        if ( v40.type != AppLayout )
        {
          v14 = -2147418113;
          v32 = 234;
          v31 = -2147418113;
          goto LABEL_38;
        }
        v34 = BackStack::SwitchToCustomLayoutHelper(v30, tabletModePositioner, v40.appLayout.ptr_, Default, v5);
        v14 = v34;
        if ( v34 < 0 )
        {
          v31 = v34;
          v32 = 227;
          goto LABEL_38;
        }
        *action = SuppressImplicit|SuppressPotential;
      }
      else
      {
        v33 = this->m_stack._celem;
        *action = SuppressPotential;
        if ( this->m_stack._parray[v33 - 1].type == AppLayout )
          this->m_applyLayoutOnTargetChangedToLauncher = 1;
      }
      v14 = 0;
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v40.viewTarget);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v40);
      goto LABEL_50;
    }
    operation = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&operation);
    AppFullScreenHelper = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                            ptr,
                            (IApplicationView **)&operation,
                            0LL);
    v14 = AppFullScreenHelper;
    if ( AppFullScreenHelper >= 0 )
    {
      AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(
                              v36,
                              tabletModePositioner,
                              (IApplicationView *)operation,
                              v37,
                              v5);
      v14 = AppFullScreenHelper;
      if ( AppFullScreenHelper >= 0 )
      {
        *action = SuppressImplicit|SuppressPotential;
        v14 = 0;
        goto LABEL_46;
      }
      v38 = 242;
    }
    else
    {
      v38 = 241;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v38,
      "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      AppFullScreenHelper);
LABEL_46:
    p_viewNewer = (Microsoft::WRL::ComPtr<IApplicationView> *)&operation;
    goto LABEL_47;
  }
  v17 = 147;
LABEL_10:
  wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v16);
LABEL_50:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&stackTop.viewTarget);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&stackTop);
  return (unsigned int)v14;
}
