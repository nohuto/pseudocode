/*
 * XREFs of ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEA_N@Z @ 0x18001B3C8
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18001B70C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18001BF3C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180037ABC (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180037B44 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180037D04 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEA_WXZ @ 0x180037D74 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath(
        __int64 a1,
        void *a2,
        __int64 a3,
        _BYTE *a4)
{
  const WCHAR *v6; // rbx
  PSECURITY_DESCRIPTOR *ppSecurityDescriptor; // rax
  DWORD NamedSecurityInfoW; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  HANDLE *v12; // rax
  const char *v13; // r9
  unsigned int v14; // ebx
  const char *v15; // r9
  unsigned int LastError; // ebx
  unsigned int ppsidGroup; // [rsp+20h] [rbp-E8h]
  DWORD PrivilegeSetLength; // [rsp+40h] [rbp-C8h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+48h] [rbp-C0h] BYREF
  DWORD AccessMask[4]; // [rsp+50h] [rbp-B8h] BYREF
  BOOL AccessStatus; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE ClientToken; // [rsp+68h] [rbp-A0h] BYREF
  DWORD GrantedAccess; // [rsp+70h] [rbp-98h] BYREF
  PACL ppDacl; // [rsp+78h] [rbp-90h] BYREF
  PSID v25; // [rsp+80h] [rbp-88h] BYREF
  PSID ppsidOwner[2]; // [rsp+88h] [rbp-80h] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+98h] [rbp-70h] BYREF
  LPCWSTR pObjectName[4]; // [rsp+A8h] [rbp-60h] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  ppsidOwner[1] = (PSID)-2LL;
  try
  {
    AccessMask[0] = 0x40000000;
    *a4 = 0;
    std::wstring::wstring(pObjectName, a1);
    pSecurityDescriptor = 0LL;
    ppsidOwner[0] = 0LL;
    v25 = 0LL;
    ppDacl = 0LL;
    v6 = (const WCHAR *)pObjectName;
    if ( pObjectName[3] >= (LPCWSTR)8 )
      v6 = pObjectName[0];
    ppSecurityDescriptor = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator&(&pSecurityDescriptor);
    NamedSecurityInfoW = GetNamedSecurityInfoW(
                           v6,
                           SE_FILE_OBJECT,
                           7u,
                           ppsidOwner,
                           &v25,
                           &ppDacl,
                           0LL,
                           ppSecurityDescriptor);
    if ( NamedSecurityInfoW )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x5D0,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
             (const char *)NamedSecurityInfoW,
             ppsidGroup);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
      std::wstring::~wstring((__int64)pObjectName);
      result = v9;
    }
    else
    {
      GenericMapping.GenericRead = 1179785;
      GenericMapping.GenericWrite = 1179926;
      GenericMapping.GenericExecute = 1179808;
      GenericMapping.GenericAll = 2032127;
      MapGenericMask(AccessMask, &GenericMapping);
      ClientToken = 0LL;
      v12 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&ClientToken);
      if ( DuplicateTokenEx(a2, 0xF01FFu, 0LL, SecurityIdentification, TokenImpersonation, v12) )
      {
        PrivilegeSetLength = 20;
        GrantedAccess = 0;
        AccessStatus = 0;
        if ( AccessCheck(
               pSecurityDescriptor,
               ClientToken,
               AccessMask[0],
               &GenericMapping,
               &PrivilegeSet,
               &PrivilegeSetLength,
               &GrantedAccess,
               &AccessStatus) )
        {
          *a4 = AccessStatus;
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&ClientToken);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
          std::wstring::~wstring((__int64)pObjectName);
          result = 0LL;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x5EB,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                        v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&ClientToken);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
          std::wstring::~wstring((__int64)pObjectName);
          result = LastError;
        }
      }
      else
      {
        v14 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x5DE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v13);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&ClientToken);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
        std::wstring::~wstring((__int64)pObjectName);
        result = v14;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5F1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v10);
  }
  return result;
}
