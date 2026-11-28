/*
 * XREFs of _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000B140
 * Callers:
 *     wistd::__function::__func__lambda_5d626f19f0ca47c8936b11010049d0f9__void___cdecl(unsigned_long_const_&)_::operator() @ 0x18000B130 (wistd--__function--__func__lambda_5d626f19f0ca47c8936b11010049d0f9__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000B1FC (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x18004AC30 (-IsCredentialReset@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x180307190 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x1803072F8 (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x180307458 (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 */

void __fastcall lambda_5d626f19f0ca47c8936b11010049d0f9_::operator()(CredentialResetExperienceManager **a1, _DWORD *a2)
{
  RTL_SRWLOCK *v3; // rdi
  char v4; // si
  int v5; // [rsp+48h] [rbp+10h] BYREF

  if ( *a2 )
  {
    if ( IsCredentialReset()
      || (v5 = 0,
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
            L"TransitionCflScenario",
            0,
            &v5),
          v5) )
    {
      CredentialResetExperienceManager::s_ReportRunning(1);
    }
  }
  else
  {
    v3 = (RTL_SRWLOCK *)((char *)*a1 + 184);
    AcquireSRWLockShared(v3);
    v4 = *((_BYTE *)*a1 + 192);
    if ( v3 )
      ReleaseSRWLockShared(v3);
    CredentialResetExperienceManager::s_ReportRunning(0);
    if ( v4
      && (int)CredentialResetExperienceManager::DismissWindows(*a1) >= 0
      && (int)CredentialResetExperienceManager::DismissView(*a1) >= 0 )
    {
      CredentialResetExperienceManager::s_InformCredentialResetTerminated();
    }
  }
}
