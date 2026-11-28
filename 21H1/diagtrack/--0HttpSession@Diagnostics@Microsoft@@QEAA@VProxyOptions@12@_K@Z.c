/*
 * XREFs of ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z @ 0x1800E3844
 * Callers:
 *     ??$?0AEBVProxyOptions@Diagnostics@Microsoft@@AEA_K@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@QEAA@AEBVProxyOptions@Diagnostics@Microsoft@@AEA_K@Z @ 0x1800E37D8 (--$-0AEBVProxyOptions@Diagnostics@Microsoft@@AEA_K@-$_Ref_count_obj@VHttpSession@Diagnostics@Mic.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E6AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B1B6C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800BA984 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E3D7C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=10
void **__fastcall Microsoft::Diagnostics::HttpSession::HttpSession(void **a1, _OWORD *a2, void *a3, const char *a4)
{
  unsigned __int64 v6; // rdi
  void **v7; // rbx
  void **v8; // r12
  void *v9; // rcx
  BOOL v10; // eax
  wil::details::in1diag3 *v11; // rcx
  int v12; // ecx
  const WCHAR *v13; // r8
  DWORD v14; // edx
  void *v15; // rax
  const char *v16; // r9
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rax
  int v19; // esi
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // rax
  int v24; // ebx
  __int64 v25; // r9
  __int64 v26; // rax
  int v27; // eax
  const char *v28; // r9
  DWORD v29; // edx
  _QWORD *i; // rbx
  BOOL v31; // eax
  const char *v32; // r9
  wil::details::in1diag3 *v33; // rcx
  BOOL v34; // eax
  const char *v35; // r9
  wil::details::in1diag3 *v36; // rcx
  int UserToken; // eax
  _DWORD v39[4]; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v40; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h]
  void *v42[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v43[224]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v44[224]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v45[224]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v46[224]; // [rsp+310h] [rbp+210h] BYREF
  _DWORD v47[6]; // [rsp+3F0h] [rbp+2F0h] BYREF
  __int64 v48; // [rsp+408h] [rbp+308h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+338h]

  v42[1] = a1;
  v42[2] = a2;
  v6 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *a2;
  *((_OWORD *)a1 + 1) = a2[1];
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  *((_BYTE *)a1 + 32) = *((_BYTE *)a2 + 32);
  a1[5] = a3;
  v7 = a1 + 6;
  a1[6] = 0LL;
  v8 = a1 + 7;
  a1[7] = 0LL;
  if ( a1[5] )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)a1 + 6,
      0LL);
    UserToken = UMgrQueryUserToken(a1[5], v7);
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x16,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsession.cpp",
        (const char *)(unsigned int)UserToken);
      a1[5] = 0LL;
    }
  }
  v9 = *v7;
  v42[0] = 0LL;
  if ( v9 )
  {
    v10 = ImpersonateLoggedOnUser(v9);
    v11 = retaddr;
    if ( !v10 )
      goto LABEL_22;
  }
  v12 = *((unsigned __int8 *)a1 + 32);
  if ( *((_BYTE *)a1 + 32) )
    goto LABEL_23;
  v13 = 0LL;
  while ( 1 )
  {
    if ( v12 )
    {
      if ( v12 != 1 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ProxyOptions.h",
          a4);
        __debugbreak();
      }
      v14 = 3;
    }
    else
    {
      v14 = 4;
    }
    v15 = WinHttpOpen(L"MSDW", v14, v13, 0LL, 0x10000000u);
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      v8,
      v15);
    v17 = retaddr;
    if ( *v8 == (void *)v6 )
      goto LABEL_21;
    v40 = L"UploadReceiveTimeout";
    v41 = 20LL;
    v39[0] = 30000;
    LOBYTE(v16) = 1;
    v18 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v46, v39, &v40, v16);
    v19 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v18);
    v40 = L"UploadSendTimeout";
    v41 = 17LL;
    v39[0] = 30000;
    LOBYTE(v20) = 1;
    v21 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v45, v39, &v40, v20);
    v6 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v21);
    v40 = L"UploadConnectTimeout";
    v41 = 20LL;
    v39[0] = 60000;
    LOBYTE(v22) = 1;
    v23 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v44, v39, &v40, v22);
    v24 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v23);
    v40 = L"UploadResolveTimeout";
    v41 = 20LL;
    v39[0] = 60000;
    LOBYTE(v25) = 1;
    v26 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v43, v39, &v40, v25);
    v27 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v26);
    if ( WinHttpSetTimeouts(*v8, v27, v24, v6, v19) )
      break;
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsession.cpp",
      v28);
LABEL_19:
    wil::details::in1diag3::Throw_GetLastError(
      v33,
      (void *)0x30,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsession.cpp",
      v32);
LABEL_20:
    wil::details::in1diag3::_FailFast_GetLastError(
      v36,
      (void *)0x1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      v35);
LABEL_21:
    wil::details::in1diag3::Throw_GetLastError(
      v17,
      (void *)0x1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsession.cpp",
      v16);
LABEL_22:
    wil::details::in1diag3::Throw_GetLastError(
      v11,
      (void *)0x18,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      a4);
LABEL_23:
    if ( v12 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ProxyOptions.h",
        a4);
      __debugbreak();
    }
    v13 = (const WCHAR *)a1;
    if ( (unsigned __int64)a1[3] >= 8 )
      v13 = (const WCHAR *)*a1;
  }
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v43);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v44);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v45);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v46);
  v29 = 88;
  v47[0] = 88;
  v47[1] = 1;
  v47[2] = 73;
  v47[3] = 1;
  v47[4] = 84;
  v47[5] = 2048;
  for ( i = v47; ; v29 = *(_DWORD *)i )
  {
    v31 = WinHttpSetOption(*v8, v29, (char *)i + 4, 4u);
    v33 = retaddr;
    if ( !v31 )
      goto LABEL_19;
    if ( ++i == &v48 )
      break;
  }
  v34 = RevertToSelf();
  v36 = retaddr;
  if ( !v34 )
    goto LABEL_20;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
  std::wstring::_Tidy_deallocate((__int64)a2);
  return a1;
}
