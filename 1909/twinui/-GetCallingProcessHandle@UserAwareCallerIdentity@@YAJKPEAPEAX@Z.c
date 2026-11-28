/*
 * XREFs of ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x180159164
 * Callers:
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x180159304 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001B1EC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800356C0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800B3B3C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z @ 0x18015927C (-GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UserAwareCallerIdentity::GetCallingProcessHandle(
        UserAwareCallerIdentity *this,
        _QWORD *a2,
        void **a3)
{
  int CallingProcessHandle; // eax
  int v5; // ebx
  unsigned int *v6; // rdx
  int CallingProcessId; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  HANDLE v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp+10h] BYREF

  v14 = (unsigned int)this;
  *a2 = 0LL;
  hObject = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    0LL);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &hObject);
  v5 = 0;
  if ( CallingProcessHandle < 0 )
    v5 = CallingProcessHandle;
  if ( v5 != -2147024891 )
  {
    if ( v5 >= 0 )
      goto LABEL_12;
LABEL_10:
    v8 = (unsigned int)v5;
    v9 = 181LL;
    goto LABEL_11;
  }
  if ( !IsUMgrOpenProcessHandleForAccessPresent() )
    goto LABEL_10;
  v14 = 0;
  CallingProcessId = UserAwareCallerIdentity::GetCallingProcessId((UserAwareCallerIdentity *)&v14, v6);
  v5 = CallingProcessId;
  if ( CallingProcessId < 0 )
  {
    v8 = (unsigned int)CallingProcessId;
    v9 = 178LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapbase\\inc\\userawarecalleridentity.h",
      (const char *)v8);
    goto LABEL_13;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    0LL);
  v10 = UMgrOpenProcessHandleForAccess(4096LL, v14, &hObject);
  v5 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 179LL;
    goto LABEL_11;
  }
LABEL_12:
  v11 = hObject;
  hObject = 0LL;
  *a2 = v11;
  v5 = 0;
LABEL_13:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v5;
}
