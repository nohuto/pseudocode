/*
 * XREFs of ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x1801E7FE0
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18001FF40 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     _lambda_12f292ff43beb7817141499a592d063c_::operator() @ 0x1801E6698 (_lambda_12f292ff43beb7817141499a592d063c_--operator().c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x1801EA9A4 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x1801F901C (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::HandleSuppressMenuEvent(
        CInputDialExperienceManager *this,
        unsigned __int8 a2,
        HWND a3)
{
  unsigned int v6; // edx
  CInputDialExperienceManager *v7; // rcx
  unsigned int v8; // r8d
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1D9u,
    "HandleSuppressMenuEvent: isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    (_DWORD)a3);
  *(_BYTE *)(*((_QWORD *)this + 48) + 296LL) = a2;
  if ( a2 )
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, 0LL);
    if ( v9 < 0 )
    {
      v10 = 479LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    if ( a3 )
    {
      v9 = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(a3);
      if ( v9 < 0 )
      {
        v10 = 483LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, *((HWND *)this + 67));
    if ( v9 < 0 )
    {
      v10 = 488LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
