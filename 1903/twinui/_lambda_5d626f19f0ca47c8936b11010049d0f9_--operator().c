/*
 * XREFs of _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000B510
 * Callers:
 *     wistd::__function::__func__lambda_5d626f19f0ca47c8936b11010049d0f9__void___cdecl(unsigned_long_const_&)_::operator() @ 0x18000B500 (wistd--__function--__func__lambda_5d626f19f0ca47c8936b11010049d0f9__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000B5CC (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x180056B30 (-IsCredentialReset@@YA_NXZ.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x180308110 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x180308278 (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x1803083D8 (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 */

void __fastcall lambda_5d626f19f0ca47c8936b11010049d0f9_::operator()(
        const unsigned int *isLockScreenActive,
        _DWORD *a2)
{
  _RTL_SRWLOCK *v3; // rdi
  char v4; // si
  int data; // [rsp+48h] [rbp+10h] BYREF

  if ( *a2 )
  {
    if ( IsCredentialReset()
      || (data = 0,
          SHRegGetBOOLWithREGSAM(
            (HKEY__ *)0xFFFFFFFF80000002LL,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
            L"TransitionCflScenario",
            0,
            &data),
          data) )
    {
      CredentialResetExperienceManager::s_ReportRunning(1);
    }
  }
  else
  {
    v3 = (_RTL_SRWLOCK *)(*(_QWORD *)isLockScreenActive + 184LL);
    AcquireSRWLockShared(v3);
    v4 = *(_BYTE *)(*(_QWORD *)isLockScreenActive + 192LL);
    if ( v3 )
      ReleaseSRWLockShared(v3);
    CredentialResetExperienceManager::s_ReportRunning(0);
    if ( v4
      && CredentialResetExperienceManager::DismissWindows(*(CredentialResetExperienceManager **)isLockScreenActive) >= 0
      && CredentialResetExperienceManager::DismissView(*(CredentialResetExperienceManager **)isLockScreenActive) >= 0 )
    {
      CredentialResetExperienceManager::s_InformCredentialResetTerminated();
    }
  }
}
