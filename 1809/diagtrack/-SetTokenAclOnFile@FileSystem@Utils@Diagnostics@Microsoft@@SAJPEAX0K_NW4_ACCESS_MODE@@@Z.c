/*
 * XREFs of ?SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x180024D9C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_340735e3adfc985ebb685b22e7ab95d6___::_ScopeExitFn__lambda_340735e3adfc985ebb685b22e7ab95d6___ @ 0x180022D90 (wil--details--ScopeExitFn__lambda_340735e3adfc985ebb685b22e7ab95d6___--_ScopeExitFn__lambda_3407.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStringStream@23@AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N6@Z @ 0x1801451B0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStrin.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005F1D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089A04 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180089A5C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile(
        HANDLE TokenHandle,
        HANDLE handle,
        __int64 a3,
        char a4)
{
  PSECURITY_DESCRIPTOR *ppSecurityDescriptor; // rax
  DWORD SecurityInfo; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  BOOL v10; // eax
  DWORD v11; // eax
  __int64 v12; // rax
  const struct std::nothrow_t *v13; // rdx
  LPWCH *v14; // rbx
  const char *v15; // r9
  const struct std::nothrow_t *v16; // rdx
  unsigned int LastError; // edi
  const char *v18; // r9
  DWORD v19; // eax
  unsigned int v20; // edi
  const struct std::nothrow_t *v21; // rdx
  DWORD v22; // eax
  unsigned int v23; // edi
  const struct std::nothrow_t *v24; // rdx
  const struct std::nothrow_t *v25; // rdx
  unsigned int ppsidGroup; // [rsp+20h] [rbp-98h]
  unsigned int ppsidGroupa; // [rsp+20h] [rbp-98h]
  unsigned int ppsidGroupb; // [rsp+20h] [rbp-98h]
  __int64 v29; // [rsp+40h] [rbp-78h] BYREF
  PACL NewAcl; // [rsp+48h] [rbp-70h] BYREF
  LPVOID TokenInformation; // [rsp+50h] [rbp-68h] BYREF
  PACL OldAcl; // [rsp+58h] [rbp-60h] BYREF
  void *v33; // [rsp+60h] [rbp-58h] BYREF
  _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+68h] [rbp-50h] BYREF
  __int64 v35; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  DWORD ReturnLength; // [rsp+D8h] [rbp+20h] BYREF

  LOBYTE(ReturnLength) = a4;
  v35 = -2LL;
  v29 = 0LL;
  OldAcl = 0LL;
  ppSecurityDescriptor = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&v29);
  SecurityInfo = GetSecurityInfo(handle, SE_FILE_OBJECT, 4u, 0LL, 0LL, &OldAcl, 0LL, ppSecurityDescriptor);
  if ( SecurityInfo )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x5FC,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
           (const char *)SecurityInfo,
           ppsidGroup);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v29);
    return v8;
  }
  else
  {
    ReturnLength = 0;
    TokenInformation = 0LL;
    v10 = GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &ReturnLength);
    if ( v10 || (v11 = GetLastError(), v11 == 122) )
    {
      try
      {
        v12 = std::make_unique<enum gsl::byte [0],0>(&v33, ReturnLength);
        std::unique_ptr<wchar_t [0]>::operator=(&TokenInformation, v12);
        if ( v33 )
          operator delete(v33, v13);
        v14 = (LPWCH *)TokenInformation;
        if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, ReturnLength, &ReturnLength) )
        {
          memset_0(&pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
          pListOfExplicitEntries.grfAccessPermissions = 0x10000000;
          pListOfExplicitEntries.grfAccessMode = REVOKE_ACCESS;
          pListOfExplicitEntries.grfInheritance = 3;
          pListOfExplicitEntries.Trustee.pMultipleTrustee = 0LL;
          *(_QWORD *)&pListOfExplicitEntries.Trustee.MultipleTrusteeOperation = 0LL;
          pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_USER;
          pListOfExplicitEntries.Trustee.ptstrName = *v14;
          NewAcl = 0LL;
          v19 = SetEntriesInAclW(1u, &pListOfExplicitEntries, OldAcl, &NewAcl);
          if ( v19 )
          {
            v20 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x621,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                    (const char *)v19,
                    ppsidGroupa);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&NewAcl);
            operator delete(v14, v21);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v29);
            result = v20;
          }
          else
          {
            v22 = SetSecurityInfo(handle, SE_FILE_OBJECT, 4u, 0LL, 0LL, NewAcl, 0LL);
            if ( v22 )
            {
              v23 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x624,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      (const char *)v22,
                      ppsidGroupb);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&NewAcl);
              operator delete(v14, v24);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v29);
              result = v23;
            }
            else
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&NewAcl);
              operator delete(v14, v25);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v29);
              result = 0LL;
            }
          }
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x60B,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                        v15);
          if ( v14 )
            operator delete(v14, v16);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v29);
          result = LastError;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x628,
                               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                               v18);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x606,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)0x80004005LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v29);
      return 2147500037LL;
    }
  }
  return result;
}
