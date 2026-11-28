/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800333F0
 * Callers:
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1800065F0 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1800088D0 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df___::Invoke @ 0x18000F8F0 (CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df___--Invoke.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x180074390 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180082E70 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x180092450 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180093FA0 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800946D0 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009A6A0 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1801DC960 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1801DD0F0 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable_____ptr64_unsigned_char)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable_____ptr64_unsigned_char_::Invoke @ 0x1801DD190 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_1801DD190.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x1801DD350 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1801DD660 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801DE3A0 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // esi
  __int64 result; // rax
  bool v6; // bl
  unsigned __int64 v7; // r14
  int v8; // eax
  NTSTATUS v9; // eax
  signed int v10; // eax
  bool v11; // sf
  bool v12; // r14
  LANGID ThreadUILanguage; // ax
  bool v14; // r15
  _QWORD *v15; // r13
  __int64 v16; // rbx
  _QWORD *v17; // r12
  unsigned __int64 v18; // rsi
  unsigned __int8 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  HDWP v33; // rbx
  HWND *v34; // rsi
  unsigned __int64 v35; // rdi
  HWND *v36; // r14
  HDWP v37; // rax
  unsigned __int64 v38; // r15
  __int64 (__fastcall ****v39)(_QWORD, GUID *, ULONG *); // r14
  __int64 v40; // rax
  __int64 (__fastcall ***v41)(_QWORD, GUID *, ULONG *); // rbx
  __int64 (__fastcall ***v42)(_QWORD, GUID *, ULONG *); // rcx
  int (__fastcall **v43)(_QWORD, GUID *, __int64 *); // rax
  int v44; // r13d
  unsigned __int64 v45; // rsi
  __int64 v46; // rdx
  int Error; // eax
  bool v48; // [rsp+40h] [rbp-79h]
  bool v49; // [rsp+41h] [rbp-78h]
  unsigned int CallbackContext; // [rsp+44h] [rbp-75h] BYREF
  unsigned int v51; // [rsp+48h] [rbp-71h]
  unsigned int v52; // [rsp+4Ch] [rbp-6Dh]
  ULONG ChangeStamp[2]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v54; // [rsp+58h] [rbp-61h] BYREF
  __int64 v55; // [rsp+60h] [rbp-59h]
  __int64 v56; // [rsp+68h] [rbp-51h]
  _BYTE v57[16]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v58; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v59[9]; // [rsp+88h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v51 = a2;
  v3 = *(_QWORD *)(a1 + 528);
  v4 = a2;
  if ( !v3 )
    return 2147943568LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v3 + 56LL))(v3, 7LL, v57);
  v52 = result;
  if ( (int)result >= 0 )
  {
    v6 = 1;
    CallbackContext = 1;
    if ( (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", &CallbackContext) >= 0 )
      v6 = CallbackContext == 1;
    v7 = 0LL;
    v8 = 0;
    if ( !v6
      || *(_BYTE *)(a1 + 237)
      || *(_BYTE *)(a1 + 238)
      || *(_BYTE *)(a1 + 239)
      || *(_BYTE *)(a1 + 241)
      || *(_BYTE *)(a1 + 242) )
    {
LABEL_17:
      if ( v8 != *(_DWORD *)(a1 + 232) )
      {
        v45 = *(_QWORD *)(a1 + 304);
        *(_DWORD *)(a1 + 232) = v8;
        if ( v45 )
        {
          do
            CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
              (CEdgeUiManager *)a1,
              *(void **)(*(_QWORD *)(a1 + 296) + 8 * v7++));
          while ( v7 < v45 );
        }
        v4 = v51;
      }
      v12 = !*(_BYTE *)(a1 + 236) && !*(_BYTE *)(a1 + 237) && !*(_BYTE *)(a1 + 241) && v6 && !*(_BYTE *)(a1 + 242);
      v48 = v12;
      ThreadUILanguage = GetThreadUILanguage();
      v14 = GetLocaleInfoW(ThreadUILanguage, 0x20000070u, (LPWSTR)&CallbackContext, 2) > 0 && CallbackContext == 1;
      v49 = v14;
      v15 = (_QWORD *)(a1 + 336);
      if ( (v4 & 0xFFFFFFF7) == 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v15 + 88LL))(*v15, *(_QWORD *)(a1 + 520));
      v16 = 9LL;
      v17 = (_QWORD *)(a1 + 336);
      v55 = 9LL;
      do
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, bool))(*(_QWORD *)*v17 + 40LL))(*v17, v57, v4, v14);
        v18 = 0LL;
        v19 = v12;
        if ( v12 )
        {
          do
          {
            if ( v18 >= *(_QWORD *)(a1 + 496) )
              break;
            v38 = 0LL;
            v56 = *v17;
            v39 = (__int64 (__fastcall ****)(_QWORD, GUID *, ULONG *))v15;
            v40 = *(_QWORD *)(a1 + 488);
            CallbackContext = -1;
            v41 = *(__int64 (__fastcall ****)(_QWORD, GUID *, ULONG *))(v40 + 8 * v18);
            while ( 1 )
            {
              v42 = *v39;
              if ( *v39 && v41 )
              {
                if ( v42 == v41 )
                  break;
                v43 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*v42;
                v54 = 0LL;
                *(_QWORD *)ChangeStamp = 0LL;
                if ( (*v43)(v42, &GUID_00000000_0000_0000_c000_000000000046, &v54) >= 0 )
                {
                  v44 = (**v41)(v41, &GUID_00000000_0000_0000_c000_000000000046, ChangeStamp);
                  if ( v44 >= 0 )
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ChangeStamp + 16LL))(*(_QWORD *)ChangeStamp);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
                  if ( v44 >= 0 && v54 == *(_QWORD *)ChangeStamp )
                    break;
                }
              }
              ++v38;
              ++v39;
              if ( v38 >= 9 )
              {
                v46 = CallbackContext;
                goto LABEL_53;
              }
            }
            v46 = (unsigned int)v38;
LABEL_53:
            ++v18;
            v15 = (_QWORD *)(a1 + 336);
            v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v56 + 96LL))(v56, v46);
          }
          while ( v19 );
          v16 = v55;
          v12 = v48;
          v14 = v49;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v17 + 48LL))(*v17, v19);
        v4 = v51;
        ++v17;
        v55 = --v16;
      }
      while ( v16 );
      v21 = *(_QWORD *)(a1 + 336);
      if ( v21 )
      {
        if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21) )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 376) + 24LL))(*(_QWORD *)(a1 + 376));
          v23 = *(_QWORD *)(a1 + 352);
          v58 = v22;
          v59[0] = 0LL;
          v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
          v25 = *(_QWORD *)(a1 + 360);
          v59[1] = v24;
          v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25);
          v27 = *(_QWORD *)(a1 + 392);
          v59[2] = v26;
          v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
          v29 = *(_QWORD *)(a1 + 384);
          v59[3] = v28;
          v59[4] = 0LL;
          v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
          v31 = *(_QWORD *)(a1 + 368);
          v59[5] = v30;
          v59[6] = 0LL;
          v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
          v59[8] = 0LL;
          v59[7] = v32;
          v33 = BeginDeferWindowPos(5);
          if ( v33 || (int)ResultFromKnownLastError() >= 0 )
          {
            v34 = (HWND *)&v58;
            v35 = 0LL;
            v36 = (HWND *)v59;
            while ( v35 < 5 )
            {
              v37 = DeferWindowPos(v33, *v34, *v36, 0, 0, 0, 0, 0x13u);
              ++v35;
              v36 += 2;
              v34 += 2;
              v33 = v37;
              if ( !v37 )
              {
                Error = ResultFromKnownLastError();
                if ( Error < 0 )
                  goto LABEL_57;
              }
            }
            if ( v33 )
              EndDeferWindowPos(v33);
          }
        }
      }
LABEL_57:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)&MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&EdgeUi_Inputs_Layout_Complete, v20);
      return v52;
    }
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
        (void *)0x30,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\TabletModeHelpers.h",
        (const char *)(unsigned int)v10);
    }
    else if ( CallbackContext == 1 )
    {
LABEL_66:
      v8 = 1;
      goto LABEL_17;
    }
    if ( !*(_BYTE *)(a1 + 240) )
    {
      v8 = 2;
      goto LABEL_17;
    }
    goto LABEL_66;
  }
  return result;
}
