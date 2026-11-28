/*
 * XREFs of ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802D6AA8
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x180013F20 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B3680 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111AD8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802988C0 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CredentialResetExperienceManager::DismissWindows(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  unsigned int LastError; // ebx
  RTL_SRWLOCK *v3; // rbx
  int v4; // eax
  __int64 v5; // rdx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  _QWORD *v11; // [rsp+50h] [rbp+18h] BYREF

  v1 = this + 26;
  if ( !this[26].Ptr )
  {
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return LastError;
  }
  v11 = 0LL;
  v3 = this + 25;
  AcquireSRWLockShared(this + 25);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=((__int64 *)&v11, v1);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  v10 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
         &v11,
         &v10);
  LastError = v4;
  if ( v4 < 0 )
  {
    v5 = 223LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_13;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v9);
  LastError = v4;
  if ( v4 < 0 )
  {
    v5 = 226LL;
    goto LABEL_9;
  }
  if ( EnumWindows((WNDENUMPROC)lambda_ce6d05fcab00c775ccc752408287cfb9_::_lambda_invoker_cdecl_, v9) )
    LastError = 0;
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xF5,
                  (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
                  v6);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v11 + 16LL))(v11, *v11);
  return LastError;
}
