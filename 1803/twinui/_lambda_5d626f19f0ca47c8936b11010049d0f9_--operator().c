/*
 * XREFs of _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x180280FAC
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_5d626f19f0ca47c8936b11010049d0f9__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180281600 (wistd--_Func_impl_wistd--_Callable_obj__lambda_5d626f19f0ca47c8936b11010049d0f9__0__ea_180281600.c)
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x1800568F8 (-IsCredentialReset@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056A14 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802812DC (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x180281428 (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x180281618 (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x180281770 (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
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
            (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
            (const WCHAR *)L"TransitionCflScenario",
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
