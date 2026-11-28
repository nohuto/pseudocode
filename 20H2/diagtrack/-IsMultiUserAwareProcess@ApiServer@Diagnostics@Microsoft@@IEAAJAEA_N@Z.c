/*
 * XREFs of ?IsMultiUserAwareProcess@ApiServer@Diagnostics@Microsoft@@IEAAJAEA_N@Z @ 0x1802376C4
 * Callers:
 *     ?DetermineDdqCallerAccessLevel@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x18023650C (-DetermineDdqCallerAccessLevel@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4tagDdqAccessLevel@@@Z.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     IsGetPackageFullNamePresent @ 0x180158950 (IsGetPackageFullNamePresent.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18018CE54 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x180235F2C (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180235F5C (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N@Z @ 0x180236D64 (-GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     ?GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z @ 0x18023712C (-GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x18023842C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ApiServer::IsMultiUserAwareProcess(
        Microsoft::Diagnostics::ApiServer *this,
        bool *a2)
{
  __int64 v3; // rdx
  int RpcCallerPid; // ebx
  HMODULE Library; // rax
  HMODULE v6; // rax
  Microsoft::Diagnostics::ApiServer *v7; // rcx
  HANDLE v8; // rbx
  const char *v9; // r9
  WCHAR *v10; // r8
  LONG v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  PWSTR *v14; // rax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  PWSTR *v17; // rdx
  int IsEffectiveSupportedUsersMultiple; // eax
  UINT32 packageFullNameLength; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  DWORD dwProcessId[2]; // [rsp+30h] [rbp-50h] BYREF
  char v23; // [rsp+38h] [rbp-48h]
  __int64 *v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  char v26; // [rsp+50h] [rbp-30h]
  PWSTR packageFullName[2]; // [rsp+58h] [rbp-28h] BYREF
  UINT32 v28; // [rsp+68h] [rbp-18h]
  unsigned __int64 v29; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *a2 = 0;
  if ( IsGetPackageFullNamePresent() )
  {
    *(_QWORD *)dwProcessId = 0LL;
    v23 = 0;
    if ( !byte_180385498 )
    {
      Library = LoadLibraryExW(L"api-ms-win-appmodel-runtime-internal-l1-1-2.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        (HMODULE *)&qword_180385630,
        Library);
      byte_180385498 = 1;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)dwProcessId);
    if ( !qword_180385630 )
    {
      v3 = 275LL;
      goto LABEL_3;
    }
    *(_QWORD *)dwProcessId = 0LL;
    v23 = 0;
    if ( !byte_180385499 )
    {
      v6 = LoadLibraryExW(L"ext-ms-onecore-appmodel-staterepository-cache-l1-1-2.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        (HMODULE *)&qword_180385638,
        v6);
      byte_180385499 = 1;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)dwProcessId);
    if ( !qword_180385638 )
    {
      v3 = 276LL;
      goto LABEL_3;
    }
    dwProcessId[0] = 0;
    RpcCallerPid = Microsoft::Diagnostics::ApiServer::GetRpcCallerPid(v7, dwProcessId);
    if ( RpcCallerPid < 0 )
    {
      v3 = 279LL;
      goto LABEL_4;
    }
    v8 = OpenProcess(0x1000u, 0, dwProcessId[0]);
    *(_QWORD *)dwProcessId = v8;
    if ( !v8 )
    {
      RpcCallerPid = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0x11A,
                       (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                       v9);
LABEL_37:
      wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((__int64 *)dwProcessId);
      return (unsigned int)RpcCallerPid;
    }
    std::wstring::wstring(packageFullName, 0x80uLL, 0);
    packageFullNameLength = v28;
    v10 = (WCHAR *)packageFullName;
    if ( v29 >= 8 )
      v10 = packageFullName[0];
    v11 = GetPackageFullName(v8, &packageFullNameLength, v10);
    RpcCallerPid = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
        (const char *)(unsigned int)v11);
LABEL_21:
      std::wstring::_Tidy_deallocate((char **)packageFullName);
      goto LABEL_37;
    }
    v14 = packageFullName;
    if ( v29 >= 8 )
      v14 = (PWSTR *)packageFullName[0];
    if ( *(_WORD *)v14 )
    {
      std::wstring::resize((char *)packageFullName, packageFullNameLength, v12, v13);
      v21 = 0LL;
      v24 = &v21;
      v25 = 0LL;
      v26 = 1;
      RpcCallerPid = SRCacheManager_Open(0LL, &v25);
      wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>((__int64)&v24);
      if ( RpcCallerPid >= 0 )
        RpcCallerPid = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9E,
          (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
          (const char *)(unsigned int)RpcCallerPid);
      if ( RpcCallerPid < 0 )
      {
        v15 = (unsigned int)RpcCallerPid;
        v16 = 294LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
          (const char *)v15);
        wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v21, 0LL);
        goto LABEL_21;
      }
      v17 = packageFullName;
      if ( v29 >= 8 )
        v17 = (PWSTR *)packageFullName[0];
      IsEffectiveSupportedUsersMultiple = StateRepository::Cache::Entity::Package_NoThrow::GetIsEffectiveSupportedUsersMultiple(
                                            (struct StateRepository::Cache::Manager_NoThrow *)&v21,
                                            (const wchar_t *)v17,
                                            a2);
      RpcCallerPid = IsEffectiveSupportedUsersMultiple;
      if ( IsEffectiveSupportedUsersMultiple < 0 )
      {
        v15 = (unsigned int)IsEffectiveSupportedUsersMultiple;
        v16 = 299LL;
        goto LABEL_30;
      }
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v21, 0LL);
    }
    std::wstring::_Tidy_deallocate((char **)packageFullName);
    RpcCallerPid = 0;
    goto LABEL_37;
  }
  v3 = 274LL;
LABEL_3:
  RpcCallerPid = -2147024846;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
    (const char *)(unsigned int)RpcCallerPid);
  return (unsigned int)RpcCallerPid;
}
