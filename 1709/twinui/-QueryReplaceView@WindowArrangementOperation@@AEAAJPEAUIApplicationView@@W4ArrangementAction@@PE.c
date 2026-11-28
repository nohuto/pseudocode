/*
 * XREFs of ?QueryReplaceView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x1804293B8
 * Callers:
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x1804291EC (-QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A57B4 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804AEA78 (-GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 */

__int64 __fastcall WindowArrangementOperation::QueryReplaceView(
        WindowArrangementOperation *this,
        IApplicationView *view,
        ArrangementAction action,
        FinalizeLayoutFlags *flags)
{
  IAppLayoutBuilder *ptr; // rbx
  HRESULT ViewLayoutBehaviorFlags; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  IAppLayoutItem *v12; // rbx
  HRESULT v13; // eax
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IAppLayoutItem> replaceItem; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IApplicationView> replaceView; // [rsp+70h] [rbp+30h] BYREF
  APP_LAYOUT_ITEM_BEHAVIOR_FLAGS behaviorFlags; // [rsp+80h] [rbp+40h] BYREF

  ptr = this->_spAppLayoutNew.ptr_;
  replaceItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&replaceItem);
  ViewLayoutBehaviorFlags = ptr->GetItem(
                              ptr,
                              action != (TraceLogging|Telemetry),
                              &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                              (void **)&replaceItem.ptr_);
  v10 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags >= 0 )
  {
    ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(view, &behaviorFlags);
    v10 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v11 = 228;
      goto LABEL_5;
    }
    replaceView.ptr_ = 0LL;
    v12 = replaceItem.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&replaceView);
    v13 = v12->GetView(v12, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&replaceView.ptr_);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v13 = this->_spAppLayoutNew.ptr_->ReplaceView(this->_spAppLayoutNew.ptr_, replaceView.ptr_, view, behaviorFlags);
      v10 = v13;
      if ( v13 >= 0 )
      {
        CAppLayoutOperation::_AddAnimationData(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CAppLayoutOperation,Microsoft::WRL::ChainInterfaces<IWindowArrangementOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
          replaceView.ptr_,
          ALAT_EVICT_REPLACE);
        *flags |= 4u;
        v10 = 0;
        goto LABEL_12;
      }
      v14 = 232;
    }
    else
    {
      v14 = 231;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      v13);
LABEL_12:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&replaceView);
    goto LABEL_13;
  }
  v11 = 224;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
    ViewLayoutBehaviorFlags);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&replaceItem);
  return v10;
}
