/*
 * XREFs of ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003DD50
 * Callers:
 *     <none>
 * Callees:
 *     ??$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTelemetry@@SAXAEBQEAUHWND__@@@Z @ 0x18001AAA8 (--$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTeleme.c)
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18001CE30 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18001D510 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18001EB20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18001FED0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18001FF40 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x1800206C0 (-OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x18003E680 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18003E710 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x1800514B0 (-OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800567C0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CImmersiveWindowMessageService::s_MessageMsgWndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  UINT v4; // r14d
  LPARAM v5; // rdi
  WPARAM v6; // rsi
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v8; // rbx
  unsigned __int64 v9; // r13
  __int64 v10; // r12
  volatile int *v11; // rdx
  int (*v12)(CMessageNotificationHolder *__hidden, unsigned int, unsigned __int64, __int64); // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 (__fastcall *v16)(CSoftLandingExperienceManager *__hidden, unsigned int, unsigned __int64, __int64); // rax
  volatile int **v17; // r10
  volatile int **v18; // r11
  __int64 v19; // rbx
  __int64 v20; // r8
  __int64 v21; // r9
  _RTL_CRITICAL_SECTION *v22; // r15
  __int64 v23; // rdi
  __int64 v24; // rax
  _QWORD *v25; // rbx
  volatile int *v26; // rdx
  __int64 (__fastcall *v27)(CShellHookNotificationHolder *, __int64, unsigned __int64, HWND); // rax
  CBamThrottleSettings *v28; // rcx
  void (__fastcall *v29)(CBamThrottleSettings *, unsigned __int64, HWND); // rax
  unsigned int (__fastcall *v30)(__int64, volatile int *); // rax
  __int64 (__fastcall *v31)(); // rax
  BroadcastDVRComponent *v32; // rcx
  unsigned int v34[4]; // [rsp+30h] [rbp-69h]
  HWND hWnd; // [rsp+40h] [rbp-59h]
  unsigned __int64 v36[2]; // [rsp+50h] [rbp-49h]
  unsigned __int64 v37[2]; // [rsp+50h] [rbp-49h]
  _RTL_CRITICAL_SECTION *v38; // [rsp+70h] [rbp-29h] BYREF
  LONG_PTR v39; // [rsp+78h] [rbp-21h]
  __int64 v40; // [rsp+80h] [rbp-19h]
  __int64 v41; // [rsp+88h] [rbp-11h]
  __int128 v42; // [rsp+90h] [rbp-9h]
  HWND v43; // [rsp+A0h] [rbp+7h]

  v4 = a2;
  v5 = a4;
  v6 = a3;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v39 = WindowLongPtrW;
  v8 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    LODWORD(v36[0]) = v4;
    v36[1] = v6;
    v9 = 0LL;
    *(_OWORD *)v34 = *(_OWORD *)v36;
    hWnd = (HWND)v5;
    v40 = 0LL;
    if ( *(_QWORD *)(WindowLongPtrW + 216) )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(v8 + 208) + 8 * v9);
        v41 = v10;
        if ( v10 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          v12 = *(int (**)(CMessageNotificationHolder *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v10 + 24LL);
          if ( v12 == CMessageNotificationHolder::OnMessage )
          {
            v13 = *(_QWORD *)(v10 + 24);
            v14 = 0LL;
            if ( v13 )
            {
              v11 = (volatile int *)v34[0];
              while ( *(_DWORD *)(*(_QWORD *)(v10 + 16) + 4 * v14) != v34[0] )
              {
                if ( ++v14 >= v13 )
                  goto LABEL_49;
              }
              v15 = *(_QWORD *)(v10 + 48);
              v16 = *(__int64 (__fastcall **)(CSoftLandingExperienceManager *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v15 + 24LL);
              if ( (char *)v16 == (char *)CImmersiveShellHookService::OnMessage )
              {
                if ( v34[0] == *(_DWORD *)(v15 + 96) )
                {
                  v17 = (volatile int **)&unk_180453D90;
                  v18 = (volatile int **)&v38;
                  v19 = 0LL;
                  v38 = *(_RTL_CRITICAL_SECTION **)&v34[2];
                  v20 = 0LL;
                  v21 = 0LL;
                  while ( (unsigned __int64)(v21 >> 3) < 0x2E )
                  {
                    v11 = *v18;
                    if ( *v17 == *v18 )
                    {
                      v19 |= 1LL << (v21 >> 3);
                      ++v17;
                      v21 += 8LL;
                    }
                    else if ( *v17 < *v18 )
                    {
                      ++v17;
                      v21 += 8LL;
                      goto LABEL_17;
                    }
                    ++v18;
                    v20 += 8LL;
LABEL_17:
                    if ( (unsigned int)(v20 >> 3) )
                      break;
                  }
                  if ( v19 )
                  {
                    if ( *(_QWORD *)&v34[2] == 38LL )
                    {
                      v38 = (_RTL_CRITICAL_SECTION *)hWnd;
                      if ( GetPropW(hWnd, L"WindowShouldReportLayoutCompletedTelemetryProp") )
                        ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>((__int64 *)&v38);
                    }
                    v22 = (_RTL_CRITICAL_SECTION *)(v15 + 152);
                    v38 = (_RTL_CRITICAL_SECTION *)(v15 + 152);
                    EnterCriticalSection((LPCRITICAL_SECTION)(v15 + 152));
                    *((_QWORD *)&v42 + 1) = *(_QWORD *)&v34[2];
                    v23 = 0LL;
                    *(_QWORD *)&v42 = v19;
                    v43 = hWnd;
                    *(_OWORD *)v37 = v42;
                    if ( *(_QWORD *)(v15 + 56) )
                    {
                      while ( 1 )
                      {
                        v24 = *(_QWORD *)(v15 + 48);
                        v25 = *(_QWORD **)(v24 + 8 * v23);
                        if ( v25 )
                        {
                          (*(void (__fastcall **)(_QWORD))(*v25 + 8LL))(*(_QWORD *)(v24 + 8 * v23));
                          v27 = *(__int64 (__fastcall **)(CShellHookNotificationHolder *, __int64, unsigned __int64, HWND))(*v25 + 24LL);
                          if ( v27 == CShellHookNotificationHolder::OnShellHookMessage )
                          {
                            if ( (v25[2] & v37[0]) != 0 )
                            {
                              v28 = (CBamThrottleSettings *)v25[3];
                              v29 = *(void (__fastcall **)(CBamThrottleSettings *, unsigned __int64, HWND))(*(_QWORD *)v28 + 24LL);
                              if ( (char *)v29 == (char *)CBamThrottleSettings::OnShellHookMessage )
                              {
                                CBamThrottleSettings::OnShellHookMessage(v28, v37[1], hWnd);
                              }
                              else if ( (char *)v29 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
                              {
                                CGlobalRudeWindowManager::OnShellHookMessage(v28, v37[1], hWnd);
                              }
                              else if ( (char *)v29 == (char *)CInputDialExperienceManager::OnShellHookMessage )
                              {
                                CInputDialExperienceManager::OnShellHookMessage(
                                  (RTL_SRWLOCK *)v28,
                                  v37[1],
                                  (__int64)hWnd);
                              }
                              else if ( (char *)v29 == (char *)CAccessibilityDock::OnShellHookMessage )
                              {
                                CAccessibilityDock::OnShellHookMessage(v28, v37[1], (__int64)hWnd);
                              }
                              else if ( (char *)v29 == (char *)CKeyboardOcclusionMitigation::OnShellHookMessage )
                              {
                                CKeyboardOcclusionMitigation::OnShellHookMessage(v28, v37[1], hWnd);
                              }
                              else
                              {
                                v29(v28, v37[1], hWnd);
                              }
                            }
                          }
                          else
                          {
                            v27((CShellHookNotificationHolder *)v25, v37[0], v37[1], hWnd);
                          }
                          v30 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*v25 + 16LL);
                          if ( v30 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
                          {
                            if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
                                   (Microsoft::WRL::Details *)((char *)v25 + 12),
                                   v26) )
                            {
                              goto LABEL_45;
                            }
                            (*(void (__fastcall **)(_QWORD *, __int64))(*v25 + 40LL))(v25, 1LL);
                            if ( !Microsoft::WRL::Details::ModuleBase::module_ )
                              goto LABEL_45;
                            v30 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                         + 16LL);
                          }
                          ((void (*)(void))v30)();
                        }
LABEL_45:
                        if ( (unsigned __int64)++v23 >= *(_QWORD *)(v15 + 56) )
                        {
                          v22 = v38;
                          v10 = v41;
                          v9 = v40;
                          break;
                        }
                      }
                    }
                    LeaveCriticalSection(v22);
                  }
                  v8 = v39;
                }
                else if ( v34[0] == *(_DWORD *)(v15 + 112) )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD, HWND))(**(_QWORD **)(v15 + 128) + 56LL))(
                    *(_QWORD *)(v15 + 128),
                    *(_QWORD *)&v34[2],
                    hWnd);
                }
                else if ( v34[0] == *(_DWORD *)(v15 + 120) )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD, HWND))(**(_QWORD **)(v15 + 128) + 64LL))(
                    *(_QWORD *)(v15 + 128),
                    *(_QWORD *)&v34[2],
                    hWnd);
                }
              }
              else if ( (char *)v16 == (char *)CInputDialExperienceManager::OnMessage )
              {
                CInputDialExperienceManager::OnMessage(
                  *(CInputDialExperienceManager **)(v10 + 48),
                  v34[0],
                  *(unsigned __int64 *)&v34[2],
                  (int)hWnd);
              }
              else if ( v16 == CImmersiveSessionIdleDetector::OnMessage )
              {
                CImmersiveSessionIdleDetector::OnMessage(
                  *(CImmersiveSessionIdleDetector **)(v10 + 48),
                  v34[0],
                  *(unsigned __int64 *)&v34[2],
                  (__int64)hWnd);
              }
              else if ( v16 == CImmersiveHotkeyNotification::OnMessage )
              {
                CImmersiveHotkeyNotification::OnMessage(
                  *(CImmersiveHotkeyNotification **)(v10 + 48),
                  v34[0],
                  *(unsigned __int64 *)&v34[2],
                  (__int64)hWnd);
              }
              else if ( v16 == CSoftLandingExperienceManager::OnMessage )
              {
                CSoftLandingExperienceManager::OnMessage(
                  *(CSoftLandingExperienceManager **)(v10 + 48),
                  v34[0],
                  *(unsigned __int64 *)&v34[2],
                  (__int64)hWnd);
              }
              else
              {
                v32 = *(BroadcastDVRComponent **)(v10 + 48);
                if ( v16 == BroadcastDVRComponent::OnMessage )
                  BroadcastDVRComponent::OnMessage(v32, v34[0], *(unsigned __int64 *)&v34[2], (__int64)hWnd);
                else
                  v16(v32, v34[0], *(_QWORD *)&v34[2], (__int64)hWnd);
              }
            }
          }
          else
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, HWND))v12)(v10, v34[0], *(_QWORD *)&v34[2], hWnd);
          }
LABEL_49:
          v31 = *(__int64 (__fastcall **)())(*(_QWORD *)v10 + 16LL);
          if ( v31 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release )
          {
            if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v10 + 12), v11) )
              goto LABEL_70;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, 1LL);
            if ( !Microsoft::WRL::Details::ModuleBase::module_ )
              goto LABEL_70;
            v31 = *(__int64 (__fastcall **)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
          }
          v31();
        }
LABEL_70:
        v40 = ++v9;
        if ( v9 >= *(_QWORD *)(v8 + 216) )
        {
          v5 = a4;
          v6 = a3;
          v4 = a2;
          return DefWindowProcW(a1, v4, v6, v5);
        }
      }
    }
  }
  return DefWindowProcW(a1, v4, v6, v5);
}
