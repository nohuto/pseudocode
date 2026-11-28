/*
 * XREFs of ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x180159A74
 * Callers:
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x180159C14 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800B1C9C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z @ 0x180159B8C (-GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UserAwareCallerIdentity::GetCallingProcessHandle(unsigned int process, void **processAccessFlags)
{
  int CallingProcessHandle; // eax
  int v4; // ebx
  int CallingProcessId; // eax
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  void *m_ptr; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pid; // [rsp+40h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > callingProcess; // [rsp+48h] [rbp+10h] BYREF

  pid = process;
  *processAccessFlags = 0LL;
  callingProcess.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &callingProcess,
    0LL);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(
                           0x1000u,
                           RCC_ASSERT_IF_RUNTIMEBROKER,
                           &callingProcess.m_ptr);
  v4 = 0;
  if ( CallingProcessHandle < 0 )
    v4 = CallingProcessHandle;
  if ( v4 != -2147024891 )
  {
    if ( v4 >= 0 )
      goto LABEL_12;
LABEL_10:
    v6 = v4;
    v7 = 181;
    goto LABEL_11;
  }
  if ( !IsUMgrOpenProcessHandleForAccessPresent() )
    goto LABEL_10;
  pid = 0;
  CallingProcessId = UserAwareCallerIdentity::GetCallingProcessId(&pid);
  v4 = CallingProcessId;
  if ( CallingProcessId < 0 )
  {
    v6 = CallingProcessId;
    v7 = 178;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "internal\\onecoreuapbase\\inc\\userawarecalleridentity.h", v6);
    goto LABEL_13;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &callingProcess,
    0LL);
  v8 = UMgrOpenProcessHandleForAccess(4096LL, pid, &callingProcess);
  v4 = v8;
  if ( v8 < 0 )
  {
    v6 = v8;
    v7 = 179;
    goto LABEL_11;
  }
LABEL_12:
  m_ptr = callingProcess.m_ptr;
  callingProcess.m_ptr = 0LL;
  *processAccessFlags = m_ptr;
  v4 = 0;
LABEL_13:
  if ( (unsigned __int64)callingProcess.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(callingProcess.m_ptr);
  return (unsigned int)v4;
}
