/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800375D0
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke @ 0x18000F370 (CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___--Invoke.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180016D10 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180016D90 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x180036AD0 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180036CC0 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180036E20 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x1800370B0 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800371C0 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800E6F00 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x180232DF0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x180233520 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x1802335E0 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180233810 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?CanBeVisibleForInputObservation@CEdgeUiInput@@UEAA_NW4EDGEUI_INDEX@@@Z @ 0x180017AD0 (-CanBeVisibleForInputObservation@CEdgeUiInput@@UEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180036B00 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180037A70 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180038750 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180038820 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x180038A50 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180058FF0 (-GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800A2EAC (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(CEdgeUiManager *this, EDGEUI_LAYOUT_REASON layoutReason)
{
  IImmersiveLayout *ptr; // rcx
  EDGEUI_LAYOUT_REASON v4; // edi
  HRESULT (__fastcall *GetOuterWorkAreaForBand)(IImmersiveLayout *, unsigned int, tagRECT *); // rax
  __int64 result; // rax
  bool v7; // bl
  CEdgeUiManager::EdgeInputEnableState v8; // eax
  bool v9; // si
  LANGID ThreadUILanguage; // ax
  bool v11; // r14
  Microsoft::WRL::ComPtr<IEdgeUiInput> *rgInputs; // r15
  __int64 v13; // r12
  CEdgeUiInput **v14; // rbx
  CEdgeUiInput *v15; // rcx
  void (__fastcall *v16)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> *); // rax
  unsigned __int64 v17; // rdi
  __int64 v18; // rdx
  CEdgeUiInput *v19; // rcx
  HRESULT (__fastcall *v20)(IObjectWithSite *, const _GUID *const, void **); // rax
  Microsoft::WRL::ComPtr<IEdgeUiInput> *parray; // rax
  unsigned __int64 v22; // r13
  Microsoft::WRL::ComPtr<IEdgeUiInput> *v23; // r14
  IEdgeUiInput *v24; // rsi
  IEdgeUiInput *v25; // rcx
  int v26; // r15d
  volatile signed __int32 *v27; // r8
  unsigned int (__fastcall *v28)(Microsoft::WRL::Details::ModuleBase *); // rax
  volatile signed __int32 *v29; // rcx
  unsigned int (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::ModuleBase *); // rax
  HRESULT (__fastcall *QueryInterface)(IObjectWithSite *, const _GUID *const, void **); // rax
  unsigned __int8 CanBeVisibleForInputObservation; // al
  unsigned __int64 celem; // rsi
  unsigned __int64 v34; // rdi
  IEdgeUiInput *v35; // rcx
  IImmersiveSettingsCache *v36; // rdx
  void (__fastcall *RefreshSettings)(IEdgeUiInput *, IImmersiveSettingsCache *); // rax
  __int64 v38; // rdx
  bool v39; // [rsp+30h] [rbp-98h]
  bool v40; // [rsp+31h] [rbp-97h]
  unsigned int v42; // [rsp+38h] [rbp-90h]
  int v43; // [rsp+3Ch] [rbp-8Ch] BYREF
  _TABLETMODESTATE pShellMode; // [rsp+40h] [rbp-88h] BYREF
  WCHAR LCData[2]; // [rsp+44h] [rbp-84h] BYREF
  unsigned int v46; // [rsp+48h] [rbp-80h]
  volatile signed __int32 *v47; // [rsp+50h] [rbp-78h] BYREF
  volatile signed __int32 *v48; // [rsp+58h] [rbp-70h] BYREF
  __int64 v49; // [rsp+60h] [rbp-68h]
  CEdgeUiInput *v50; // [rsp+68h] [rbp-60h]
  tagRECT rcArea; // [rsp+70h] [rbp-58h] BYREF

  ptr = this->_spLayout.ptr_;
  v4 = layoutReason;
  if ( !ptr )
    return 2147943568LL;
  GetOuterWorkAreaForBand = ptr->GetOuterWorkAreaForBand;
  if ( (char *)GetOuterWorkAreaForBand == (char *)CLayoutManager::GetOuterWorkAreaForBand )
    LODWORD(result) = CLayoutManager::GetOuterWorkAreaForBand((CLayoutManager *)ptr, 7u, &rcArea);
  else
    LODWORD(result) = GetOuterWorkAreaForBand(ptr, 7u, &rcArea);
  v42 = result;
  if ( (int)result < 0 )
    return (unsigned int)result;
  v7 = 1;
  v43 = 1;
  if ( (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", &v43) >= 0 )
    v7 = v43 == 1;
  v8 = Disabled;
  if ( v7
    && !this->_fSysDialogIsUp
    && !this->_fFSIAIsUp
    && !this->_fTouchDisabledFromPreference
    && !this->_fLockscreenActive )
  {
    if ( TabletModeHelpers::QueryTabletMode(&pShellMode) >= 0 && pShellMode == TABLETMODESTATE_TABLETMODE
      || this->_fFullscreenPositionerActive )
    {
      v8 = Enabled;
    }
    else
    {
      v8 = 2;
    }
  }
  if ( v8 != this->_edgeInputEnableState )
  {
    celem = this->_rgPointerDevices._celem;
    v34 = 0LL;
    for ( this->_edgeInputEnableState = v8; v34 < celem; ++v34 )
      CEdgeUiManager::_RegisterForEdgeGestureWithDevice(this, this->_rgPointerDevices._parray[v34]);
    v4 = layoutReason;
  }
  v9 = !this->_fFullscreenDesktopWindowIsUp && !this->_fSysDialogIsUp && !this->_fLockscreenActive && v7;
  v39 = v9;
  ThreadUILanguage = GetThreadUILanguage();
  v11 = GetLocaleInfoW(ThreadUILanguage, 0x20000070u, LCData, 2) > 0 && *(_DWORD *)LCData == 1;
  v40 = v11;
  if ( (v4 & 0xFFFFFFF7) == 0 )
  {
    v35 = this->_rgInputs[0].ptr_;
    v36 = this->_spImmersiveSettingsCache.ptr_;
    RefreshSettings = v35->RefreshSettings;
    if ( (char *)RefreshSettings == (char *)CEdgeUiInput::RefreshSettings )
      CEdgeUiInput::RefreshSettings((CEdgeUiInput *)v35, v36);
    else
      RefreshSettings(v35, v36);
  }
  rgInputs = this->_rgInputs;
  v13 = 9LL;
  v14 = (CEdgeUiInput **)this->_rgInputs;
  v49 = 9LL;
  do
  {
    v15 = *v14;
    v16 = (*v14)->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputP;
    if ( (char *)v16 == (char *)CEdgeUiInput::Position )
      CEdgeUiInput::Position(v15, &rcArea, v4, v11);
    else
      ((void (__fastcall *)(CEdgeUiInput *, tagRECT *, _QWORD, bool))v16)(v15, &rcArea, (unsigned int)v4, v11);
    v17 = 0LL;
    v18 = v9;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( v17 >= this->_rgInputObservers._celem )
          goto LABEL_31;
        parray = this->_rgInputObservers._parray;
        v22 = 0LL;
        v23 = rgInputs;
        v50 = *v14;
        v46 = -1;
        v24 = parray[v17].ptr_;
        while ( 1 )
        {
          v25 = v23->ptr_;
          if ( v23->ptr_ && v24 )
          {
            if ( v25 == v24 )
              goto LABEL_52;
            v48 = 0LL;
            v47 = 0LL;
            if ( v25->QueryInterface(v25, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v48) >= 0 )
              break;
          }
LABEL_50:
          ++v22;
          ++v23;
          if ( v22 >= 9 )
          {
            v38 = v46;
            goto LABEL_53;
          }
        }
        v26 = v24->QueryInterface(v24, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v47);
        if ( v26 >= 0 )
        {
          v27 = v47;
          v28 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v47 + 16LL);
          if ( (char *)v28 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
            goto LABEL_72;
          if ( _InterlockedExchangeAdd(v47 + 21, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v27 + 40LL))(v27, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              break;
          }
        }
LABEL_46:
        v29 = v48;
        DecrementObjectCount = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v48 + 16LL);
        if ( (char *)DecrementObjectCount != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
          goto LABEL_75;
        if ( _InterlockedExchangeAdd(v48 + 21, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v29 + 40LL))(v29, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            DecrementObjectCount = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_75:
            ((void (*)(void))DecrementObjectCount)();
          }
        }
        if ( v26 < 0 || v48 != v47 )
          goto LABEL_50;
LABEL_52:
        v38 = (unsigned int)v22;
LABEL_53:
        QueryInterface = v50->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable[2].QueryInterface;
        if ( (char *)QueryInterface == (char *)CEdgeUiInput::CanBeVisibleForInputObservation )
          CanBeVisibleForInputObservation = CEdgeUiInput::CanBeVisibleForInputObservation(v50, (EDGEUI_INDEX)v38);
        else
          CanBeVisibleForInputObservation = ((__int64 (__fastcall *)(CEdgeUiInput *, __int64))QueryInterface)(v50, v38);
        ++v17;
        rgInputs = this->_rgInputs;
        v18 = CanBeVisibleForInputObservation;
        if ( !CanBeVisibleForInputObservation )
        {
LABEL_31:
          v13 = v49;
          v9 = v39;
          v11 = v40;
          goto LABEL_32;
        }
      }
      v28 = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_72:
      ((void (*)(void))v28)();
      goto LABEL_46;
    }
LABEL_32:
    v19 = *v14;
    v20 = (*v14)->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable[1].QueryInterface;
    if ( (char *)v20 == (char *)CEdgeUiInput::SetVisible )
      CEdgeUiInput::SetVisible(v19, v18);
    else
      ((void (__fastcall *)(CEdgeUiInput *, __int64))v20)(v19, v18);
    v4 = layoutReason;
    ++v14;
    v49 = --v13;
  }
  while ( v13 );
  CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> >);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &EdgeUi_Inputs_Layout_Complete);
  return v42;
}
