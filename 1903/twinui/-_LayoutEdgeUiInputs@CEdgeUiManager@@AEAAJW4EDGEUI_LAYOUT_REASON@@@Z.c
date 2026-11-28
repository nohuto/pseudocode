/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800758F0
 * Callers:
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180006E40 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1800087E0 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke @ 0x18000D510 (CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___--Invoke.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x18001E9B0 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x180045D00 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180049E50 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18004A640 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005C7E0 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009D9A0 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_::Invoke @ 0x1800AC100 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_1800AC100.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1801F50D0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1801F5870 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x1801F5A90 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1801F5DA0 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180019750 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801F6A34 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(CEdgeUiManager *this, EDGEUI_LAYOUT_REASON layoutReason)
{
  IImmersiveLayout *ptr; // rcx
  EDGEUI_LAYOUT_REASON v4; // r14d
  __int64 result; // rax
  bool v6; // bl
  CEdgeUiManager::EdgeInputEnableState v7; // eax
  NTSTATUS v8; // eax
  signed int v9; // eax
  bool v10; // sf
  bool v11; // di
  LANGID ThreadUILanguage; // ax
  bool v13; // bp
  Microsoft::WRL::ComPtr<IEdgeUiInput> *rgInputs; // r13
  Microsoft::WRL::ComPtr<IEdgeUiInput> *v15; // rbx
  __int64 v16; // r12
  unsigned __int64 v17; // rbp
  bool v18; // r8
  unsigned __int64 v19; // r15
  Microsoft::WRL::ComPtr<IEdgeUiInput> *v20; // r14
  Microsoft::WRL::ComPtr<IEdgeUiInput> *parray; // rax
  IEdgeUiInput *v22; // rdi
  IEdgeUiInput *v23; // rcx
  int v24; // r13d
  __int64 v25; // rdx
  unsigned __int64 celem; // rdi
  unsigned __int64 v27; // rbp
  bool v28; // [rsp+30h] [rbp-88h]
  bool v29; // [rsp+31h] [rbp-87h]
  unsigned int CallbackContext; // [rsp+34h] [rbp-84h] BYREF
  unsigned int v31; // [rsp+38h] [rbp-80h]
  unsigned int ChangeStamp[2]; // [rsp+40h] [rbp-78h] BYREF
  EDGEUI_LAYOUT_REASON v33; // [rsp+48h] [rbp-70h]
  __int64 v34; // [rsp+50h] [rbp-68h] BYREF
  IEdgeUiInput *v35; // [rsp+58h] [rbp-60h]
  tagRECT rcArea; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v33 = layoutReason;
  ptr = this->_spLayout.ptr_;
  v4 = layoutReason;
  if ( !ptr )
    return 2147943568LL;
  result = ((__int64 (__fastcall *)(IImmersiveLayout *, __int64, tagRECT *))ptr->GetOuterWorkAreaForBand)(
             ptr,
             7LL,
             &rcArea);
  v31 = result;
  if ( (int)result >= 0 )
  {
    v6 = 1;
    CallbackContext = 1;
    if ( (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", &CallbackContext) >= 0 )
      v6 = CallbackContext == 1;
    v7 = Disabled;
    if ( !v6
      || this->_fSysDialogIsUp
      || this->_fFSIAIsUp
      || this->_fTouchDisabledFromPreference
      || this->_fLockscreenActive
      || this->_gamingOverlayDisplayFullscreen )
    {
LABEL_17:
      if ( v7 != this->_edgeInputEnableState )
      {
        celem = this->_rgPointerDevices._celem;
        v27 = 0LL;
        for ( this->_edgeInputEnableState = v7; v27 < celem; ++v27 )
          CEdgeUiManager::_RegisterForEdgeGestureWithDevice(this, this->_rgPointerDevices._parray[v27]);
      }
      v11 = !this->_fFullscreenDesktopWindowIsUp
         && !this->_fSysDialogIsUp
         && !this->_fLockscreenActive
         && v6
         && !this->_gamingOverlayDisplayFullscreen;
      v28 = v11;
      ThreadUILanguage = GetThreadUILanguage();
      v13 = GetLocaleInfoW(ThreadUILanguage, 0x20000070u, (LPWSTR)&CallbackContext, 2) > 0 && CallbackContext == 1;
      v29 = v13;
      rgInputs = this->_rgInputs;
      if ( (v4 & 0xFFFFFFF7) == 0 )
        rgInputs->ptr_->RefreshSettings(rgInputs->ptr_, this->_spImmersiveSettingsCache.ptr_);
      v15 = this->_rgInputs;
      v16 = 9LL;
      do
      {
        v15->ptr_->Position(v15->ptr_, &rcArea, v4, v13);
        v17 = 0LL;
        v18 = v11;
        if ( v11 )
        {
          do
          {
            if ( v17 >= this->_rgInputObservers._celem )
              break;
            v19 = 0LL;
            v35 = v15->ptr_;
            v20 = rgInputs;
            parray = this->_rgInputObservers._parray;
            CallbackContext = -1;
            v22 = parray[v17].ptr_;
            while ( 1 )
            {
              v23 = v20->ptr_;
              if ( v20->ptr_ && v22 )
              {
                if ( v23 == v22 )
                  break;
                v34 = 0LL;
                *(_QWORD *)ChangeStamp = 0LL;
                if ( v23->QueryInterface(v23, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v34) >= 0 )
                {
                  v24 = v22->QueryInterface(v22, &GUID_00000000_0000_0000_c000_000000000046, (void **)ChangeStamp);
                  if ( v24 >= 0 )
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ChangeStamp + 16LL))(*(_QWORD *)ChangeStamp);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
                  if ( v24 >= 0 && v34 == *(_QWORD *)ChangeStamp )
                    break;
                }
              }
              ++v19;
              ++v20;
              if ( v19 >= 9 )
              {
                v25 = CallbackContext;
                goto LABEL_50;
              }
            }
            v25 = (unsigned int)v19;
LABEL_50:
            ++v17;
            rgInputs = this->_rgInputs;
            v18 = v35->CanBeVisibleForInputObservation(v35, (EDGEUI_INDEX)v25);
          }
          while ( v18 );
          v11 = v28;
          v4 = v33;
        }
        v15->ptr_->SetVisible(v15->ptr_, v18);
        v13 = v29;
        ++v15;
        --v16;
      }
      while ( v16 );
      CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > >);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &EdgeUi_Inputs_Layout_Complete);
      return v31;
    }
    CallbackContext = 0;
    v8 = RtlQueryWnfStateData(
           ChangeStamp,
           WNF_TMCN_ISTABLETMODE,
           (PWNF_USER_CALLBACK)TabletModeHelpers::QueryTabletModeCallback,
           &CallbackContext,
           0LL);
    v9 = RtlNtStatusToDosError(v8);
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v9 = (unsigned __int16)v9 | 0x80070000;
      v10 = v9 < 0;
    }
    if ( v10 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x34u,
        "internal\\onecoreuapshell\\private\\inc\\TabletModeHelpers.h",
        v9);
    }
    else if ( CallbackContext == 1 )
    {
      goto LABEL_57;
    }
    if ( !this->_fFullscreenPositionerActive )
    {
      v7 = 2;
      goto LABEL_17;
    }
LABEL_57:
    v7 = Enabled;
    goto LABEL_17;
  }
  return result;
}
