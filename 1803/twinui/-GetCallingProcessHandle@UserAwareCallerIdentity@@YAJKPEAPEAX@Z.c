/*
 * XREFs of ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x1800E2BE8
 * Callers:
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x1800E2D68 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18000B888 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x18005A57C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z @ 0x1800E2CF0 (-GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x1803C9F60 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserAwareCallerIdentity::GetCallingProcessHandle(
        UserAwareCallerIdentity *this,
        _QWORD *a2,
        void **a3)
{
  char *v4; // rbx
  void **v5; // r8
  int CallingProcessHandle; // edi
  unsigned int *v7; // rdx
  int CallingProcessId; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  HANDLE v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp+10h] BYREF

  v15 = (unsigned int)this;
  v4 = 0LL;
  *a2 = 0LL;
  hObject = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    0LL);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((CallerIdentity *)0x1000, (unsigned int)&hObject, v5);
  if ( CallingProcessHandle != -2147024891 )
  {
    if ( CallingProcessHandle >= 0 )
      goto LABEL_10;
LABEL_8:
    v9 = (unsigned int)CallingProcessHandle;
    v10 = 181LL;
    goto LABEL_9;
  }
  if ( !IsUMgrOpenProcessHandleForAccessPresent() )
    goto LABEL_8;
  v15 = 0;
  CallingProcessId = UserAwareCallerIdentity::GetCallingProcessId((UserAwareCallerIdentity *)&v15, v7);
  CallingProcessHandle = CallingProcessId;
  if ( CallingProcessId < 0 )
  {
    v9 = (unsigned int)CallingProcessId;
    v10 = 178LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"internal\\onecoreuapbase\\inc\\userawarecalleridentity.h",
      (const char *)v9);
    v4 = (char *)hObject;
    goto LABEL_11;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    0LL);
  v11 = UMgrOpenProcessHandleForAccess(4096LL, v15, &hObject);
  CallingProcessHandle = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v10 = 179LL;
    goto LABEL_9;
  }
LABEL_10:
  v12 = hObject;
  hObject = 0LL;
  *a2 = v12;
  CallingProcessHandle = 0;
LABEL_11:
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  return (unsigned int)CallingProcessHandle;
}
