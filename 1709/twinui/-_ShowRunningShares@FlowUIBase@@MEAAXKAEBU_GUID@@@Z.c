/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803D43D0
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x1804B8BA0 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180169C7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803B6A24 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803D0C40 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1803D3EE4 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803D434C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x1803D5EB0 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, unsigned int dwFlags, const _GUID *guidID)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // r13
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r15
  IPopupEventHandler *v10; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v11; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  _DWORD *Children; // rax
  _DWORD *v16; // rdi
  unsigned int v17; // r14d
  __int64 v18; // rbp
  _QWORD *v19; // rbx
  _QWORD *v20; // rax
  DirectUI::Element *v21; // r12
  ProgressTile *v22; // rax
  DirectUI::Element *v23; // rbx
  __int64 v24; // rcx
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v30; // [rsp+20h] [rbp-58h]
  CValuePtr spvChildren; // [rsp+80h] [rbp+8h] BYREF
  const _GUID *v32; // [rsp+90h] [rbp+18h]

  v32 = guidID;
  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  this->_fFocusSet = 0;
  v9 = v8;
  if ( dwFlags )
  {
    FlowUIBase::_InitializeRunningShares(this);
    spvChildren._pv = 0LL;
    v13 = StrToID(L"ilProgress");
    v14 = DirectUI::Element::FindDescendent(this, v13);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v14, &spvChildren);
    v16 = Children;
    if ( !Children )
      goto LABEL_22;
    v17 = *Children & 0xFFFFFFF;
    v18 = v17;
    while ( --v18 >= 0 )
    {
      v19 = v16 + 2;
      if ( (*v16 & 0x10000000) != 0 )
        v20 = (_QWORD *)*v19;
      else
        v20 = v16 + 2;
      v21 = (DirectUI::Element *)v20[v18];
      if ( DirectUI::Element::GetLayoutPos(v21) == -3 )
        DirectUI::Element::Destroy(v21, 1);
      if ( (*v16 & 0x10000000) != 0 )
        v19 = (_QWORD *)*v19;
      v22 = element_cast<ProgressTile>((DirectUI::Element *)v19[v18]);
      v23 = v22;
      v24 = *(_QWORD *)&v22->_rsInfo.guidId.Data1 - *(_QWORD *)&v32->Data1;
      if ( !v24 )
        v24 = *(_QWORD *)v22->_rsInfo.guidId.Data4 - *(_QWORD *)v32->Data4;
      if ( !v24 )
      {
        ProgressTile::ShowError(v22);
        v25 = StrToID(L"eErrorCancel");
        this->_peInitialFocus = DirectUI::Element::FindDescendent(v23, v25);
        break;
      }
    }
    if ( !v17 )
    {
LABEL_22:
      v26 = StrToID(L"eNoRunningShare");
      v27 = DirectUI::Element::FindDescendent(this, v26);
      DirectUI::Element::SetLayoutPos(v27, -1);
      v28 = StrToID(L"eRunningShareList");
      v29 = DirectUI::Element::FindDescendent(this, v28);
      DirectUI::Element::SetLayoutPos(v29, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&spvChildren);
  }
  else
  {
    v30.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
    *(_QWORD *)&v30.gap8 = v8;
    v10 = 0LL;
    v11 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(
                                                                                                     0x28uLL,
                                                                                                     &std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v11);
      v10 = v12;
      v12[1] = v30;
      v12->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_f2306420ec3f566119cedc3c3f9cc932___1_IPopupWindow_____ptr64_::_vftable_;
      v12[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Descendent;
    }
    this->_spPopupWindow.ptr_->put_BackButtonEvent(this->_spPopupWindow.ptr_, v10);
    if ( v10 )
      v10->Release(v10);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ViewToRunningShares);
  FireContentTransition(Descendent, v9, 0LL);
  if ( !this->_peInitialFocus )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
