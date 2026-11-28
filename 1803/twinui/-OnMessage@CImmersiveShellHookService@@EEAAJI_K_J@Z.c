/*
 * XREFs of ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18001CF40
 * Callers:
 *     <none>
 * Callees:
 *     ??$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTelemetry@@SAXAEBQEAUHWND__@@@Z @ 0x18001AAA8 (--$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTeleme.c)
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18001CE30 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18001D510 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18001EB20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18001FF40 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x1800206C0 (-OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::OnMessage(CImmersiveShellHookService *this, int a2, __int64 a3, HWND a4)
{
  _QWORD *v7; // r10
  __int64 *v8; // r11
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  _RTL_CRITICAL_SECTION *v13; // r12
  __int64 v14; // rax
  _QWORD *v15; // rbx
  volatile int *v16; // rdx
  int (*v17)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned __int64, __int64); // rax
  CBamThrottleSettings *v18; // rcx
  __int64 (__fastcall *v19)(CKeyboardOcclusionMitigation *, __int64, HWND); // rax
  __int64 (__fastcall *v20)(); // rax
  __int64 v22; // [rsp+50h] [rbp-28h]
  _RTL_CRITICAL_SECTION *v23; // [rsp+A0h] [rbp+28h] BYREF

  if ( a2 != *((_DWORD *)this + 24) )
  {
    if ( a2 == *((_DWORD *)this + 28) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, HWND))(**((_QWORD **)this + 16) + 56LL))(*((_QWORD *)this + 16), a3, a4);
    }
    else if ( a2 == *((_DWORD *)this + 30) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, HWND))(**((_QWORD **)this + 16) + 64LL))(*((_QWORD *)this + 16), a3, a4);
      return 0LL;
    }
    return 0LL;
  }
  v7 = &unk_180453D90;
  v8 = (__int64 *)&v23;
  v9 = 0LL;
  v23 = (_RTL_CRITICAL_SECTION *)a3;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  while ( (unsigned __int64)(v12 >> 3) < 0x2E )
  {
    if ( *v7 == *v8 )
    {
      v10 |= 1LL << (v12 >> 3);
      ++v7;
      v12 += 8LL;
    }
    else if ( *v7 < (unsigned __int64)*v8 )
    {
      ++v7;
      v12 += 8LL;
      goto LABEL_7;
    }
    ++v8;
    v11 += 8LL;
LABEL_7:
    if ( (unsigned int)(v11 >> 3) )
      break;
  }
  if ( !v10 )
    return 0LL;
  if ( a3 == 38 )
  {
    v23 = (_RTL_CRITICAL_SECTION *)a4;
    if ( GetPropW(a4, L"WindowShouldReportLayoutCompletedTelemetryProp") )
      ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>((__int64 *)&v23);
  }
  v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 152);
  v23 = (_RTL_CRITICAL_SECTION *)((char *)this + 152);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  v22 = v10;
  if ( *((_QWORD *)this + 7) )
  {
    while ( 1 )
    {
      v14 = *((_QWORD *)this + 6);
      v15 = *(_QWORD **)(v14 + 8 * v9);
      if ( v15 )
      {
        (*(void (__fastcall **)(_QWORD))(*v15 + 8LL))(*(_QWORD *)(v14 + 8 * v9));
        v17 = *(int (**)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned __int64, __int64))(*v15 + 24LL);
        if ( v17 == CShellHookNotificationHolder::OnShellHookMessage )
        {
          if ( (v15[2] & v22) != 0 )
          {
            v18 = (CBamThrottleSettings *)v15[3];
            v19 = *(__int64 (__fastcall **)(CKeyboardOcclusionMitigation *, __int64, HWND))(*(_QWORD *)v18 + 24LL);
            if ( (char *)v19 == (char *)CBamThrottleSettings::OnShellHookMessage )
            {
              CBamThrottleSettings::OnShellHookMessage(v18, a3, (__int64)a4);
            }
            else if ( (char *)v19 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
            {
              CGlobalRudeWindowManager::OnShellHookMessage(v18, a3, (__int64)a4);
            }
            else if ( (char *)v19 == (char *)CInputDialExperienceManager::OnShellHookMessage )
            {
              CInputDialExperienceManager::OnShellHookMessage(v18, a3, (__int64)a4);
            }
            else if ( (char *)v19 == (char *)CAccessibilityDock::OnShellHookMessage )
            {
              CAccessibilityDock::OnShellHookMessage(v18, a3, (__int64)a4);
            }
            else if ( v19 == CKeyboardOcclusionMitigation::OnShellHookMessage )
            {
              CKeyboardOcclusionMitigation::OnShellHookMessage(v18, a3, a4);
            }
            else
            {
              v19(v18, a3, a4);
            }
          }
        }
        else
        {
          ((void (__fastcall *)(_QWORD *, __int64, __int64, HWND))v17)(v15, v22, a3, a4);
        }
        v20 = *(__int64 (__fastcall **)())(*v15 + 16LL);
        if ( v20 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
        {
          if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
                 (Microsoft::WRL::Details *)((char *)v15 + 12),
                 v16) )
          {
            goto LABEL_35;
          }
          (*(void (__fastcall **)(_QWORD *, __int64))(*v15 + 40LL))(v15, 1LL);
          if ( !Microsoft::WRL::Details::ModuleBase::module_ )
            goto LABEL_35;
          v20 = *(__int64 (__fastcall **)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        }
        v20();
      }
LABEL_35:
      if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 7) )
      {
        v13 = v23;
        break;
      }
    }
  }
  LeaveCriticalSection(v13);
  return 0LL;
}
