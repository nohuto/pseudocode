/*
 * XREFs of ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x180159304
 * Callers:
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z @ 0x180165074 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001B1EC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800B3B3C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x180159164 (-GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z @ 0x18015927C (-GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UserAwareCallerIdentity::GetCallingProcessUserContext(
        UserAwareCallerIdentity *this,
        unsigned __int64 *a2)
{
  UserAwareCallerIdentity *v3; // rcx
  void **v4; // r8
  int CallingProcessHandle; // eax
  int v6; // edi
  char *v7; // rbx
  __int64 v8; // rdx
  unsigned int *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HANDLE ProcessHandle; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  ProcessHandle = 0LL;
  TokenHandle = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &ProcessHandle,
    0LL);
  CallingProcessHandle = UserAwareCallerIdentity::GetCallingProcessHandle(v3, &ProcessHandle, v4);
  v6 = CallingProcessHandle;
  v7 = (char *)ProcessHandle;
  if ( CallingProcessHandle >= 0 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenHandle,
      0LL);
    if ( !OpenProcessToken(v7, 8u, &TokenHandle) && IsUMgrOpenProcessHandleForAccessPresent() )
    {
      LODWORD(ProcessHandle) = 0;
      CallingProcessHandle = UserAwareCallerIdentity::GetCallingProcessId((UserAwareCallerIdentity *)&ProcessHandle, v9);
      v6 = CallingProcessHandle;
      if ( CallingProcessHandle < 0 )
      {
        v8 = 313LL;
        goto LABEL_10;
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &TokenHandle,
        0LL);
      v6 = UMgrOpenProcessTokenForQuery((unsigned int)ProcessHandle, &TokenHandle);
      if ( v6 < 0 )
        goto LABEL_11;
    }
    CallingProcessHandle = UMgrQueryUserContext(TokenHandle, this);
    v6 = CallingProcessHandle;
    if ( CallingProcessHandle >= 0 )
      goto LABEL_11;
    v8 = 317LL;
  }
  else
  {
    v8 = 307LL;
  }
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"internal\\onecoreuapbase\\inc\\userawarecalleridentity.h",
    (const char *)(unsigned int)CallingProcessHandle);
LABEL_11:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return (unsigned int)v6;
}
