/*
 * XREFs of ?SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x18001D544
 * Callers:
 *     wil::details::lambda_call__lambda_0d968a7a5a66ef041c9d00ec6bae0c1c___::_lambda_call__lambda_0d968a7a5a66ef041c9d00ec6bae0c1c___ @ 0x18001ACC0 (wil--details--lambda_call__lambda_0d968a7a5a66ef041c9d00ec6bae0c1c___--_lambda_call__lambda_0d96.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144EE0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180037B44 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEA_WXZ @ 0x180037D74 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004E998 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800737BC (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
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
  LPWCH *v13; // rbx
  const char *v14; // r9
  unsigned int LastError; // edi
  const char *v16; // r9
  DWORD v17; // eax
  unsigned int v18; // edi
  DWORD v19; // eax
  unsigned int v20; // edi
  unsigned int ppsidGroup; // [rsp+20h] [rbp-98h]
  unsigned int ppsidGroupa; // [rsp+20h] [rbp-98h]
  unsigned int ppsidGroupb; // [rsp+20h] [rbp-98h]
  __int64 v24; // [rsp+40h] [rbp-78h] BYREF
  PACL NewAcl; // [rsp+48h] [rbp-70h] BYREF
  LPVOID TokenInformation; // [rsp+50h] [rbp-68h] BYREF
  PACL OldAcl; // [rsp+58h] [rbp-60h] BYREF
  void *v28; // [rsp+60h] [rbp-58h] BYREF
  _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+68h] [rbp-50h] BYREF
  __int64 v30; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  DWORD ReturnLength; // [rsp+D8h] [rbp+20h] BYREF

  LOBYTE(ReturnLength) = a4;
  v30 = -2LL;
  v24 = 0LL;
  OldAcl = 0LL;
  ppSecurityDescriptor = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator&(&v24);
  SecurityInfo = GetSecurityInfo(handle, SE_FILE_OBJECT, 4u, 0LL, 0LL, &OldAcl, 0LL, ppSecurityDescriptor);
  if ( SecurityInfo )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x580,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
           (const char *)SecurityInfo,
           ppsidGroup);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v24);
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
        v12 = std::make_unique<unsigned char [0],0>(&v28, ReturnLength);
        std::unique_ptr<enum gsl::byte [0]>::operator=(&TokenInformation, v12);
        if ( v28 )
          operator delete(v28);
        v13 = (LPWCH *)TokenInformation;
        if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, ReturnLength, &ReturnLength) )
        {
          *(_QWORD *)&pListOfExplicitEntries.grfInheritance = 3LL;
          pListOfExplicitEntries.Trustee.ptstrName = 0LL;
          pListOfExplicitEntries.grfAccessPermissions = 0x10000000;
          pListOfExplicitEntries.grfAccessMode = REVOKE_ACCESS;
          pListOfExplicitEntries.Trustee.pMultipleTrustee = 0LL;
          *(_QWORD *)&pListOfExplicitEntries.Trustee.MultipleTrusteeOperation = 0LL;
          *(_QWORD *)&pListOfExplicitEntries.Trustee.TrusteeType = 1LL;
          pListOfExplicitEntries.Trustee.ptstrName = *v13;
          NewAcl = 0LL;
          v17 = SetEntriesInAclW(1u, &pListOfExplicitEntries, OldAcl, &NewAcl);
          if ( v17 )
          {
            v18 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x5A5,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                    (const char *)v17,
                    ppsidGroupa);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&NewAcl);
            operator delete(v13);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v24);
            result = v18;
          }
          else
          {
            v19 = SetSecurityInfo(handle, SE_FILE_OBJECT, 4u, 0LL, 0LL, NewAcl, 0LL);
            if ( v19 )
            {
              v20 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x5A8,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      (const char *)v19,
                      ppsidGroupb);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&NewAcl);
              operator delete(v13);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v24);
              result = v20;
            }
            else
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&NewAcl);
              operator delete(v13);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v24);
              result = 0LL;
            }
          }
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x58F,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                        v14);
          if ( v13 )
            operator delete(v13);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v24);
          result = LastError;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x5AC,
                               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                               v16);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)0x80004005LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v24);
      return 2147500037LL;
    }
  }
  return result;
}
