/*
 * XREFs of ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x180159C14
 * Callers:
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z @ 0x180165BA4 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800B1C9C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x180159A74 (-GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z @ 0x180159B8C (-GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UserAwareCallerIdentity::GetCallingProcessUserContext(unsigned __int64 *userContext)
{
  unsigned int v2; // ecx
  HRESULT CallingProcessHandle; // eax
  int v4; // edi
  char *m_ptr; // rbx
  unsigned int v6; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > pid; // [rsp+58h] [rbp+28h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processTokenForQuery; // [rsp+60h] [rbp+30h] BYREF

  pid.m_ptr = 0LL;
  processTokenForQuery.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &pid,
    0LL);
  CallingProcessHandle = UserAwareCallerIdentity::GetCallingProcessHandle(v2, &pid.m_ptr);
  v4 = CallingProcessHandle;
  m_ptr = (char *)pid.m_ptr;
  if ( CallingProcessHandle >= 0 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &processTokenForQuery,
      0LL);
    if ( !OpenProcessToken(m_ptr, 8u, &processTokenForQuery.m_ptr) && IsUMgrOpenProcessHandleForAccessPresent() )
    {
      LODWORD(pid.m_ptr) = 0;
      CallingProcessHandle = UserAwareCallerIdentity::GetCallingProcessId((unsigned int *)&pid);
      v4 = CallingProcessHandle;
      if ( CallingProcessHandle < 0 )
      {
        v6 = 313;
        goto LABEL_10;
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &processTokenForQuery,
        0LL);
      v4 = UMgrOpenProcessTokenForQuery(LODWORD(pid.m_ptr), &processTokenForQuery);
      if ( v4 < 0 )
        goto LABEL_11;
    }
    CallingProcessHandle = UMgrQueryUserContext(processTokenForQuery.m_ptr, userContext);
    v4 = CallingProcessHandle;
    if ( CallingProcessHandle >= 0 )
      goto LABEL_11;
    v6 = 317;
  }
  else
  {
    v6 = 307;
  }
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    "internal\\onecoreuapbase\\inc\\userawarecalleridentity.h",
    CallingProcessHandle);
LABEL_11:
  if ( (unsigned __int64)processTokenForQuery.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(processTokenForQuery.m_ptr);
  if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(m_ptr);
  return (unsigned int)v4;
}
