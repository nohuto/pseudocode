/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180027510
 * Callers:
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180011660 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180011840 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x180026FD0 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x180027400 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800487D0 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1801810B0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1801817E0 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df___::Invoke @ 0x180181890 (CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df___--Invoke.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180181A80 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180181BB0 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180181F10 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1801822D0 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180182960 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?CanBeVisibleForInputObservation@CEdgeUiInput@@UEAA_NW4EDGEUI_INDEX@@@Z @ 0x180012860 (-CanBeVisibleForInputObservation@CEdgeUiInput@@UEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x180027BF0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180028330 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180040AD0 (-GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180182F28 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 */

int __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  CLayoutManager *v3; // rcx
  unsigned int v4; // r15d
  int result; // eax
  int (*v6)(CLayoutManager *__hidden, unsigned int, struct tagRECT *); // rax
  bool v7; // di
  int v8; // eax
  NTSTATUS v9; // eax
  signed int v10; // eax
  bool v11; // sf
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  bool v14; // r12
  LANGID ThreadUILanguage; // ax
  int v16; // edi
  _QWORD *v17; // rsi
  __int64 *v18; // rbx
  __int64 v19; // r13
  __int64 v20; // rcx
  void (__fastcall *v21)(__int64, struct tagRECT *, _QWORD, _QWORD); // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // r15
  __int64 v24; // rax
  unsigned int v25; // r12d
  __int64 v26; // r13
  unsigned __int64 v27; // rdi
  __int64 (__fastcall ****v28)(_QWORD, GUID *, ULONG *); // r14
  __int64 (__fastcall ***v29)(_QWORD, GUID *, ULONG *); // rbx
  __int64 (__fastcall ***v30)(_QWORD, GUID *, ULONG *); // rcx
  int (__fastcall **v31)(_QWORD, GUID *, __int64 *); // rax
  volatile int *v32; // rdx
  int v33; // esi
  unsigned int (__fastcall *v34)(__int64, volatile int *); // rax
  __int64 v35; // r10
  unsigned int (__fastcall *v36)(__int64, volatile int *); // rax
  __int64 v37; // r10
  char (__fastcall *v38)(__int64, int); // rax
  unsigned __int8 CanBeVisibleForInputObservation; // al
  CEdgeUiInput *v40; // rcx
  __int64 (__fastcall *v41)(CEdgeUiInput *__hidden, bool); // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rax
  HDWP v54; // r14
  HWND *v55; // rdi
  unsigned __int64 v56; // rbx
  HWND *v57; // rsi
  HDWP v58; // rax
  bool v59; // [rsp+40h] [rbp-C0h]
  int CallbackContext; // [rsp+44h] [rbp-BCh] BYREF
  int v61; // [rsp+48h] [rbp-B8h]
  ULONG ChangeStamp[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v63; // [rsp+58h] [rbp-A8h]
  __int64 v64; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v65; // [rsp+68h] [rbp-98h]
  __int64 v66; // [rsp+70h] [rbp-90h]
  __int64 v67; // [rsp+78h] [rbp-88h]
  struct tagRECT v68; // [rsp+80h] [rbp-80h] BYREF
  __int64 v69; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v70[9]; // [rsp+98h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  v67 = a1;
  v2 = a1;
  v63 = a2;
  v3 = *(CLayoutManager **)(a1 + 512);
  v4 = a2;
  if ( !v3 )
    return -2147023728;
  v6 = *(int (**)(CLayoutManager *__hidden, unsigned int, struct tagRECT *))(*(_QWORD *)v3 + 56LL);
  if ( v6 == CLayoutManager::GetOuterWorkAreaForBand )
    result = CLayoutManager::GetOuterWorkAreaForBand(v3, 7u, &v68);
  else
    result = ((__int64 (__fastcall *)(CLayoutManager *, __int64, struct tagRECT *))v6)(v3, 7LL, &v68);
  v61 = result;
  if ( result < 0 )
    return result;
  v7 = 1;
  CallbackContext = 1;
  if ( (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", &CallbackContext) >= 0 )
    v7 = CallbackContext == 1;
  v8 = 0;
  if ( v7 && !*(_BYTE *)(v2 + 225) && !*(_BYTE *)(v2 + 226) && !*(_BYTE *)(v2 + 227) && !*(_BYTE *)(v2 + 229) )
  {
    CallbackContext = 0;
    v9 = RtlQueryWnfStateData(
           ChangeStamp,
           WNF_TMCN_ISTABLETMODE,
           TabletModeHelpers::QueryTabletModeCallback,
           &CallbackContext,
           0LL);
    v10 = RtlNtStatusToDosError(v9);
    v11 = v10 < 0;
    if ( v10 > 0 )
    {
      v10 = (unsigned __int16)v10 | 0x80070000;
      v11 = v10 < 0;
    }
    if ( v11 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        48LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\TabletModeHelpers.h",
        (const char *)(unsigned int)v10);
    }
    else if ( CallbackContext == 1 )
    {
LABEL_20:
      v8 = 1;
      goto LABEL_21;
    }
    v8 = 2;
    if ( *(_BYTE *)(v2 + 228) )
      goto LABEL_20;
  }
LABEL_21:
  if ( v8 != *(_DWORD *)(v2 + 220) )
  {
    v12 = *(_QWORD *)(v2 + 288);
    v13 = 0LL;
    for ( *(_DWORD *)(v2 + 220) = v8; v13 < v12; ++v13 )
      CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
        (CEdgeUiManager *)v2,
        *(void **)(*(_QWORD *)(v2 + 280) + 8 * v13));
  }
  v14 = !*(_BYTE *)(v2 + 224) && !*(_BYTE *)(v2 + 225) && !*(_BYTE *)(v2 + 229) && v7;
  v59 = v14;
  ThreadUILanguage = GetThreadUILanguage();
  CallbackContext = 0;
  v16 = 0;
  if ( GetLocaleInfoW(ThreadUILanguage, 0x20000070u, (LPWSTR)ChangeStamp, 2) > 0 )
  {
    LOBYTE(v16) = ChangeStamp[0] == 1;
    CallbackContext = v16;
  }
  v17 = (_QWORD *)(v2 + 320);
  if ( (v4 & 0xFFFFFFF7) == 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v17 + 88LL))(*v17, *(_QWORD *)(v2 + 504));
  v18 = (__int64 *)(v2 + 320);
  v19 = 9LL;
  v65 = (__int64 *)(v2 + 320);
  v66 = 9LL;
  do
  {
    v20 = *v18;
    v21 = *(void (__fastcall **)(__int64, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)*v18 + 40LL);
    if ( (char *)v21 == (char *)CEdgeUiInput::Position )
      CEdgeUiInput::Position(v20, &v68, v4, (unsigned __int8)v16);
    else
      v21(v20, &v68, v4, (unsigned __int8)v16);
    v22 = v14;
    v23 = 0LL;
    if ( v14 )
    {
      while ( 1 )
      {
        if ( v23 >= *(_QWORD *)(v2 + 480) )
          goto LABEL_65;
        v24 = *(_QWORD *)(v2 + 472);
        v25 = -1;
        v26 = *v18;
        v27 = 0LL;
        v28 = (__int64 (__fastcall ****)(_QWORD, GUID *, ULONG *))v17;
        v29 = *(__int64 (__fastcall ****)(_QWORD, GUID *, ULONG *))(v24 + 8 * v23);
        while ( 1 )
        {
          v30 = *v28;
          if ( *v28 && v29 )
          {
            if ( v30 == v29 )
              goto LABEL_60;
            v31 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*v30;
            v64 = 0LL;
            *(_QWORD *)ChangeStamp = 0LL;
            if ( (*v31)(v30, &GUID_00000000_0000_0000_c000_000000000046, &v64) >= 0 )
              break;
          }
LABEL_58:
          ++v27;
          ++v28;
          if ( v27 >= 9 )
            goto LABEL_61;
        }
        v33 = (**v29)(v29, &GUID_00000000_0000_0000_c000_000000000046, ChangeStamp);
        if ( v33 >= 0 )
        {
          v34 = *(unsigned int (__fastcall **)(__int64, volatile int *))(**(_QWORD **)ChangeStamp + 16LL);
          if ( v34 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
            goto LABEL_50;
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (Microsoft::WRL::Details *)(*(_QWORD *)ChangeStamp + 84LL),
                  v32) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 40LL))(v35, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              break;
          }
        }
LABEL_51:
        v36 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v64 + 16LL);
        if ( v36 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
          goto LABEL_55;
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v64 + 84), v32) )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 40LL))(v37, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            v36 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL);
LABEL_55:
            ((void (*)(void))v36)();
          }
        }
        if ( v33 < 0 || v64 != *(_QWORD *)ChangeStamp )
          goto LABEL_58;
LABEL_60:
        v25 = v27;
LABEL_61:
        v38 = *(char (__fastcall **)(__int64, int))(*(_QWORD *)v26 + 96LL);
        if ( v38 == CEdgeUiInput::CanBeVisibleForInputObservation )
          CanBeVisibleForInputObservation = CEdgeUiInput::CanBeVisibleForInputObservation(v26, v25);
        else
          CanBeVisibleForInputObservation = v38(v26, v25);
        v2 = v67;
        ++v23;
        v18 = v65;
        v22 = CanBeVisibleForInputObservation;
        v17 = (_QWORD *)(v67 + 320);
        if ( !CanBeVisibleForInputObservation )
        {
LABEL_65:
          LOBYTE(v16) = CallbackContext;
          v14 = v59;
          v19 = v66;
          goto LABEL_66;
        }
      }
      v34 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                   + 16LL);
LABEL_50:
      ((void (*)(void))v34)();
      goto LABEL_51;
    }
LABEL_66:
    v40 = (CEdgeUiInput *)*v18;
    v41 = *(__int64 (__fastcall **)(CEdgeUiInput *__hidden, bool))(*(_QWORD *)*v18 + 48LL);
    if ( v41 == CEdgeUiInput::SetVisible )
      CEdgeUiInput::SetVisible(v40, v22);
    else
      v41(v40, v22);
    v4 = v63;
    ++v18;
    --v19;
    v65 = v18;
    v66 = v19;
  }
  while ( v19 );
  v42 = *(_QWORD *)(v2 + 320);
  if ( v42 )
  {
    if ( (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))(*(_QWORD *)v42 + 24LL))(
           v42,
           CEdgeUiInput::Position) )
    {
      v43 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 360) + 24LL))(*(_QWORD *)(v2 + 360));
      v44 = *(_QWORD *)(v2 + 336);
      v69 = v43;
      v70[0] = 0LL;
      v45 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 24LL))(v44);
      v46 = *(_QWORD *)(v2 + 344);
      v70[1] = v45;
      v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 24LL))(v46);
      v48 = *(_QWORD *)(v2 + 376);
      v70[2] = v47;
      v49 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 24LL))(v48);
      v50 = *(_QWORD *)(v2 + 368);
      v70[3] = v49;
      v70[4] = 0LL;
      v51 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v50 + 24LL))(v50);
      v52 = *(_QWORD *)(v2 + 352);
      v70[5] = v51;
      v70[6] = 0LL;
      v53 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 24LL))(v52);
      v70[8] = 0LL;
      v70[7] = v53;
      v54 = BeginDeferWindowPos(5);
      if ( v54 || (int)ResultFromKnownLastError() >= 0 )
      {
        v55 = (HWND *)&v69;
        v56 = 0LL;
        v57 = (HWND *)v70;
        while ( v56 < 5 )
        {
          v58 = DeferWindowPos(v54, *v55, *v57, 0, 0, 0, 0, 0x13u);
          ++v56;
          v57 += 2;
          v55 += 2;
          v54 = v58;
          if ( !v58 && (int)ResultFromKnownLastError() < 0 )
            goto LABEL_81;
        }
        if ( v54 )
          EndDeferWindowPos(v54);
      }
    }
  }
LABEL_81:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &EdgeUi_Inputs_Layout_Complete);
  return v61;
}
