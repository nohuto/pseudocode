/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803A7810
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x18045D470 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011A118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18038B9D0 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803A39F4 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1803A722C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803A7784 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x1803A95F4 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, unsigned int dwFlags, const _GUID *guidID)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *ptr; // r14
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rbp
  IPopupEventHandler *v10; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v11; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v12; // rbx
  IPopupBase *v13; // rcx
  const _GUID *v14; // r8
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  _DWORD *Children; // rax
  _DWORD *v18; // rdi
  unsigned int v19; // r13d
  __int64 v20; // rbx
  _QWORD *v21; // r14
  __int64 v22; // r12
  _QWORD *v23; // rax
  DirectUI::Element *v24; // r15
  _QWORD *v25; // rcx
  ProgressTile *v26; // r15
  __int64 v27; // rcx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v33; // [rsp+20h] [rbp-58h]
  Microsoft::WRL::ComPtr<IPopupEventHandler> spBackHandler; // [rsp+80h] [rbp+8h] BYREF
  const _GUID *v35; // [rsp+90h] [rbp+18h]
  CValuePtr spvChildren; // [rsp+98h] [rbp+20h] BYREF

  v35 = guidID;
  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  spBackHandler.ptr_ = (IPopupEventHandler *)DirectUI::Element::FindDescendent(this, v5);
  ptr = (DirectUI::Element *)spBackHandler.ptr_;
  v7 = StrToID(L"RunningSharesUI");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  this->_fFocusSet = 0;
  v9 = Descendent;
  if ( dwFlags )
  {
    FlowUIBase::_InitializeRunningShares(this);
    spvChildren._pv = 0LL;
    v15 = StrToID(L"ilProgress");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v16, &spvChildren);
    v18 = Children;
    if ( !Children )
      goto LABEL_24;
    v19 = *Children & 0xFFFFFFF;
    v20 = v19 - 1LL;
    if ( v20 >= 0 )
    {
      v21 = Children + 2;
      while ( 1 )
      {
        v22 = v20;
        if ( (*v18 & 0x10000000) != 0 )
          v23 = (_QWORD *)*v21;
        else
          v23 = v21;
        v24 = (DirectUI::Element *)v23[v20];
        if ( DirectUI::Element::GetLayoutPos(v24) == -3 )
          DirectUI::Element::Destroy(v24, 1);
        if ( (*v18 & 0x10000000) != 0 )
          v25 = (_QWORD *)*v21;
        else
          v25 = v21;
        v26 = element_cast<ProgressTile>((DirectUI::Element *)v25[v20]);
        v27 = *(_QWORD *)&v26->_rsInfo.guidId.Data1 - *(_QWORD *)&v35->Data1;
        if ( !v27 )
          v27 = *(_QWORD *)v26->_rsInfo.guidId.Data4 - *(_QWORD *)v35->Data4;
        if ( !v27 )
          break;
        --v20;
        if ( v22 <= 0 )
          goto LABEL_22;
      }
      ProgressTile::ShowError(v26);
      v28 = StrToID(L"eErrorCancel");
      this->_peInitialFocus = DirectUI::Element::FindDescendent(v26, v28);
LABEL_22:
      ptr = (DirectUI::Element *)spBackHandler.ptr_;
    }
    if ( !v19 )
    {
LABEL_24:
      v29 = StrToID(L"eNoRunningShare");
      v30 = DirectUI::Element::FindDescendent(this, v29);
      DirectUI::Element::SetLayoutPos(v30, -1);
      v31 = StrToID(L"eRunningShareList");
      v32 = DirectUI::Element::FindDescendent(this, v31);
      DirectUI::Element::SetLayoutPos(v32, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&spvChildren);
  }
  else
  {
    v33.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
    *(_QWORD *)&v33.gap8 = Descendent;
    v10 = 0LL;
    v11 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(
                                                                                                     0x28uLL,
                                                                                                     &std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v11);
      v10 = v12;
      v12[1] = v33;
      v12->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow___::_vftable_;
      v12[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)ptr;
    }
    v13 = this->_spPopupWindow.ptr_;
    spBackHandler.ptr_ = v10;
    v13->put_BackButtonEvent(v13, v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBackHandler);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ViewToRunningShares, v14);
  FireContentTransition(ptr, v9, 0LL);
  if ( !this->_peInitialFocus )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
