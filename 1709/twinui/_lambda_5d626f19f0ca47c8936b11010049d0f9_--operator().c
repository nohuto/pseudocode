/*
 * XREFs of _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000D0DC
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_5d626f19f0ca47c8936b11010049d0f9__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18000D0D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_5d626f19f0ca47c8936b11010049d0f9__0__wistd--detai.c)
 * Callees:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000D194 (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001E9E4 (-IsCredentialReset@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x18033D950 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x18033DA9C (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x18033DC38 (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5d626f19f0ca47c8936b11010049d0f9_::operator()(
        const unsigned int *isLockScreenActive,
        _DWORD *a2)
{
  _RTL_SRWLOCK *v3; // rdi
  char v4; // si
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lockShared; // [rsp+58h] [rbp+10h] BYREF

  if ( *a2 )
  {
    if ( IsCredentialReset()
      || (LODWORD(lockShared.m_ptr) = 0,
          SHRegGetBOOLWithREGSAM(
            (HKEY__ *)0xFFFFFFFF80000002LL,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
            L"TransitionCflScenario",
            0,
            (int *)&lockShared),
          LODWORD(lockShared.m_ptr)) )
    {
      CredentialResetExperienceManager::s_ReportRunning(1);
    }
  }
  else
  {
    v3 = (_RTL_SRWLOCK *)(*(_QWORD *)isLockScreenActive + 192LL);
    AcquireSRWLockShared(v3);
    lockShared.m_ptr = v3;
    v4 = *(_BYTE *)(*(_QWORD *)isLockScreenActive + 200LL);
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
