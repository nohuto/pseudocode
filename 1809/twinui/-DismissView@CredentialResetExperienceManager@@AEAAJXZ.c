/*
 * XREFs of ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802E8138
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000BCF0 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000BDAC (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017EDFC (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802AC2B0 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CredentialResetExperienceManager::DismissView(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = this + 26;
  if ( !this[26].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v10 = 0LL;
  v3 = this + 25;
  AcquireSRWLockShared(this + 25);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(&v10, v1);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  v4 = v10;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 1LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
           &v10,
           &v11);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 392LL))(v11, 0LL);
      v6 = v7;
      if ( v7 >= 0 )
      {
        CredentialResetExperienceManager::s_ReportRunning(0);
        v6 = 0;
        goto LABEL_13;
      }
      v8 = 265LL;
    }
    else
    {
      v8 = 264LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v11);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x105,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_14:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
