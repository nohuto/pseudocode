/*
 * XREFs of ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003E2F0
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

__int64 __fastcall CMessageNotificationHolder::OnMessage(
        CMessageNotificationHolder *this,
        __int64 a2,
        __int64 a3,
        HWND a4)
{
  __int64 v4; // r15
  unsigned __int64 v6; // r8
  __int64 v8; // rax
  CInputDialExperienceManager *v10; // rsi
  __int64 (__fastcall *v11)(CSoftLandingExperienceManager *__hidden, unsigned int, unsigned __int64, __int64); // rax
  _QWORD *v12; // r8
  __int64 v13; // rbx
  __int64 *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  _RTL_CRITICAL_SECTION *v17; // r12
  __int64 v18; // rax
  _QWORD *v19; // rbx
  volatile int *v20; // rdx
  __int64 (__fastcall *v21)(CShellHookNotificationHolder *, __int64, unsigned __int64, HWND); // rax
  CBamThrottleSettings *v22; // rcx
  void (__fastcall *v23)(CBamThrottleSettings *, __int64, HWND); // rax
  unsigned int (__fastcall *v24)(__int64, volatile int *); // rax
  __int64 v25; // [rsp+50h] [rbp-20h]
  _RTL_CRITICAL_SECTION *v26; // [rsp+A0h] [rbp+30h] BYREF

  v4 = 0LL;
  v6 = *((_QWORD *)this + 3);
  v8 = 0LL;
  if ( v6 )
  {
    while ( *(_DWORD *)(*((_QWORD *)this + 2) + 4 * v8) != (_DWORD)a2 )
    {
      if ( ++v8 >= v6 )
        return 0LL;
    }
    v10 = (CInputDialExperienceManager *)*((_QWORD *)this + 6);
    v11 = *(__int64 (__fastcall **)(CSoftLandingExperienceManager *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v10 + 24LL);
    if ( (char *)v11 == (char *)CImmersiveShellHookService::OnMessage )
    {
      if ( (_DWORD)a2 == *((_DWORD *)v10 + 24) )
      {
        v26 = (_RTL_CRITICAL_SECTION *)a3;
        v12 = &unk_180453D90;
        v13 = 0LL;
        v14 = (__int64 *)&v26;
        v15 = 0LL;
        v16 = 0LL;
        while ( (unsigned __int64)(v16 >> 3) < 0x2E )
        {
          if ( *v12 == *v14 )
          {
            v13 |= 1LL << (v16 >> 3);
            ++v12;
            v16 += 8LL;
          }
          else if ( *v12 < (unsigned __int64)*v14 )
          {
            ++v12;
            v16 += 8LL;
            goto LABEL_12;
          }
          ++v14;
          v15 += 8LL;
LABEL_12:
          if ( (unsigned int)(v15 >> 3) )
            break;
        }
        if ( v13 )
        {
          if ( a3 == 38 )
          {
            v26 = (_RTL_CRITICAL_SECTION *)a4;
            if ( GetPropW(a4, L"WindowShouldReportLayoutCompletedTelemetryProp") )
              ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>((__int64 *)&v26);
          }
          v17 = (_RTL_CRITICAL_SECTION *)((char *)v10 + 152);
          v26 = (_RTL_CRITICAL_SECTION *)((char *)v10 + 152);
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)v10 + 152));
          v25 = v13;
          if ( *((_QWORD *)v10 + 7) )
          {
            while ( 1 )
            {
              v18 = *((_QWORD *)v10 + 6);
              v19 = *(_QWORD **)(v18 + 8 * v4);
              if ( v19 )
              {
                (*(void (__fastcall **)(_QWORD))(*v19 + 8LL))(*(_QWORD *)(v18 + 8 * v4));
                v21 = *(__int64 (__fastcall **)(CShellHookNotificationHolder *, __int64, unsigned __int64, HWND))(*v19 + 24LL);
                if ( v21 == CShellHookNotificationHolder::OnShellHookMessage )
                {
                  if ( (v19[2] & v25) != 0 )
                  {
                    v22 = (CBamThrottleSettings *)v19[3];
                    v23 = *(void (__fastcall **)(CBamThrottleSettings *, __int64, HWND))(*(_QWORD *)v22 + 24LL);
                    if ( (char *)v23 == (char *)CBamThrottleSettings::OnShellHookMessage )
                    {
                      CBamThrottleSettings::OnShellHookMessage(v22, a3, a4);
                    }
                    else if ( (char *)v23 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
                    {
                      CGlobalRudeWindowManager::OnShellHookMessage(v22, a3, a4);
                    }
                    else if ( (char *)v23 == (char *)CInputDialExperienceManager::OnShellHookMessage )
                    {
                      CInputDialExperienceManager::OnShellHookMessage((RTL_SRWLOCK *)v22, a3, (__int64)a4);
                    }
                    else if ( (char *)v23 == (char *)CAccessibilityDock::OnShellHookMessage )
                    {
                      CAccessibilityDock::OnShellHookMessage(v22, a3, (__int64)a4);
                    }
                    else if ( (char *)v23 == (char *)CKeyboardOcclusionMitigation::OnShellHookMessage )
                    {
                      CKeyboardOcclusionMitigation::OnShellHookMessage(v22, a3, a4);
                    }
                    else
                    {
                      v23(v22, a3, a4);
                    }
                  }
                }
                else
                {
                  v21((CShellHookNotificationHolder *)v19, v25, a3, a4);
                }
                v24 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*v19 + 16LL);
                if ( v24 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
                {
                  if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
                         (Microsoft::WRL::Details *)((char *)v19 + 12),
                         v20) )
                  {
                    goto LABEL_40;
                  }
                  (*(void (__fastcall **)(_QWORD *, __int64))(*v19 + 40LL))(v19, 1LL);
                  if ( !Microsoft::WRL::Details::ModuleBase::module_ )
                    goto LABEL_40;
                  v24 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL);
                }
                ((void (*)(void))v24)();
              }
LABEL_40:
              if ( (unsigned __int64)++v4 >= *((_QWORD *)v10 + 7) )
              {
                v17 = v26;
                break;
              }
            }
          }
          LeaveCriticalSection(v17);
        }
      }
      else if ( (_DWORD)a2 == *((_DWORD *)v10 + 28) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, HWND))(**((_QWORD **)v10 + 16) + 56LL))(*((_QWORD *)v10 + 16), a3, a4);
      }
      else if ( (_DWORD)a2 == *((_DWORD *)v10 + 30) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, HWND))(**((_QWORD **)v10 + 16) + 64LL))(*((_QWORD *)v10 + 16), a3, a4);
      }
    }
    else if ( (char *)v11 == (char *)CInputDialExperienceManager::OnMessage )
    {
      CInputDialExperienceManager::OnMessage(v10, a2, a3, (int)a4);
    }
    else if ( v11 == CImmersiveSessionIdleDetector::OnMessage )
    {
      CImmersiveSessionIdleDetector::OnMessage(v10, a2, a3, (__int64)a4);
    }
    else if ( v11 == CImmersiveHotkeyNotification::OnMessage )
    {
      CImmersiveHotkeyNotification::OnMessage(v10, a2, a3, (__int64)a4);
    }
    else if ( v11 == CSoftLandingExperienceManager::OnMessage )
    {
      CSoftLandingExperienceManager::OnMessage(v10, a2, a3, (__int64)a4);
    }
    else if ( v11 == BroadcastDVRComponent::OnMessage )
    {
      BroadcastDVRComponent::OnMessage(v10, a2, a3, (__int64)a4);
    }
    else
    {
      v11(v10, a2, a3, (__int64)a4);
    }
  }
  return 0LL;
}
