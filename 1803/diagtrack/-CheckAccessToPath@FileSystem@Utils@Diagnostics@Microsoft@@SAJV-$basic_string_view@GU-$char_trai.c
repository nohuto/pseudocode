/*
 * XREFs of ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@PEAXKAEA_N@Z @ 0x18000E65C
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18000E960 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180012418 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180005FC4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180005FDC (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z @ 0x180071074 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@V-$basic_string_view@GU-$ch.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180072610 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180109F68 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath(
        __int128 *a1,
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
  unsigned int ppsidGroup; // [rsp+20h] [rbp-F8h]
  DWORD PrivilegeSetLength; // [rsp+40h] [rbp-D8h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+48h] [rbp-D0h] BYREF
  DWORD AccessMask[4]; // [rsp+50h] [rbp-C8h] BYREF
  BOOL AccessStatus; // [rsp+60h] [rbp-B8h] BYREF
  HANDLE ClientToken; // [rsp+68h] [rbp-B0h] BYREF
  DWORD GrantedAccess; // [rsp+70h] [rbp-A8h] BYREF
  PACL ppDacl; // [rsp+78h] [rbp-A0h] BYREF
  PSID v25; // [rsp+80h] [rbp-98h] BYREF
  PSID ppsidOwner[3]; // [rsp+88h] [rbp-90h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-78h] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+B0h] [rbp-68h] BYREF
  LPCWSTR pObjectName[4]; // [rsp+C0h] [rbp-58h] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [rsp+E0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  ppsidOwner[1] = (PSID)-2LL;
  AccessMask[0] = 0x40000000;
  try
  {
    *a4 = 0;
    v27 = *a1;
    std::wstring::wstring(pObjectName, &v27);
    pSecurityDescriptor = 0LL;
    ppsidOwner[0] = 0LL;
    v25 = 0LL;
    ppDacl = 0LL;
    v6 = (const WCHAR *)pObjectName;
    if ( pObjectName[3] >= (LPCWSTR)8 )
      v6 = pObjectName[0];
    ppSecurityDescriptor = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&pSecurityDescriptor);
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
             (void *)0x522,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
             (const char *)NamedSecurityInfoW,
             ppsidGroup);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
      std::wstring::~wstring((unsigned __int64 *)pObjectName);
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
      v12 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&ClientToken);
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
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&ClientToken);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
          std::wstring::~wstring((unsigned __int64 *)pObjectName);
          result = 0LL;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x53D,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                        v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&ClientToken);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
          std::wstring::~wstring((unsigned __int64 *)pObjectName);
          result = LastError;
        }
      }
      else
      {
        v14 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x530,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v13);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&ClientToken);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
        std::wstring::~wstring((unsigned __int64 *)pObjectName);
        result = v14;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x543,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v10);
  }
  return result;
}
