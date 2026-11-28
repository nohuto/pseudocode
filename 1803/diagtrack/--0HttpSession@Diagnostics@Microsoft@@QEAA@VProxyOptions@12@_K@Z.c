/*
 * XREFs of ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z @ 0x1800D0414
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_K@Z @ 0x1800CBC60 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18007F374 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A63EC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1800CD508 (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D0028 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 */

// Hidden C++ exception states: #wind=9
void **__fastcall Microsoft::Diagnostics::HttpSession::HttpSession(void **a1, __int64 a2, void *a3)
{
  void **v5; // rbx
  void **v6; // r15
  int UserToken; // eax
  const char *v8; // r9
  int v9; // ecx
  const WCHAR *v10; // r8
  DWORD v11; // edx
  void *v12; // rax
  const char *v13; // r9
  char *v14; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v15; // rsi
  char *v16; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v17; // rdi
  char *v18; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v19; // rbx
  char *v20; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v21; // r14
  void *v22; // r15
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  DWORD v36; // edx
  _QWORD *i; // rbx
  const char *v38; // r9
  int v40; // [rsp+38h] [rbp-D0h] BYREF
  int v41; // [rsp+40h] [rbp-C8h] BYREF
  int v42; // [rsp+44h] [rbp-C4h] BYREF
  int v43; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE v44[3]; // [rsp+50h] [rbp-B8h] BYREF
  char v45[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v46[32]; // [rsp+88h] [rbp-80h] BYREF
  char v47[32]; // [rsp+A8h] [rbp-60h] BYREF
  char v48[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-20h]
  _BYTE v50[224]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v51[224]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v52[224]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _BYTE v53[224]; // [rsp+398h] [rbp+290h] BYREF
  _DWORD v54[6]; // [rsp+478h] [rbp+370h] BYREF
  __int64 v55; // [rsp+490h] [rbp+388h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  v44[1] = (HANDLE)-2LL;
  v44[2] = a1;
  v49 = a2;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *((_OWORD *)a1 + 1) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *((_BYTE *)a1 + 32) = *(_BYTE *)(a2 + 32);
  a1[5] = a3;
  v5 = a1 + 6;
  a1[6] = 0LL;
  v6 = a1 + 7;
  a1[7] = 0LL;
  if ( a1[5] != (void *)-1LL )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a1 + 6,
      0LL);
    UserToken = UMgrQueryUserToken(a1[5], v5);
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        22LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsession.cpp",
        (const char *)(unsigned int)UserToken);
      a1[5] = (void *)-1LL;
    }
  }
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v44, *v5);
  v9 = *((unsigned __int8 *)a1 + 32);
  if ( *((_BYTE *)a1 + 32) )
  {
    if ( v9 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        43LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ProxyOptions.h",
        v8);
      __debugbreak();
    }
    v10 = (const WCHAR *)a1;
    if ( (unsigned __int64)a1[3] >= 8 )
      v10 = (const WCHAR *)*a1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( *((_BYTE *)a1 + 32) )
  {
    if ( v9 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        30LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ProxyOptions.h",
        v8);
      __debugbreak();
    }
    v11 = 3;
  }
  else
  {
    v11 = 4;
  }
  v12 = WinHttpOpen(L"MSDW", v11, v10, 0LL, 0x10000000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    v6,
    v12);
  if ( !*v6 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsession.cpp",
      v13);
    __debugbreak();
  }
  v41 = 30000;
  v42 = 30000;
  v43 = 60000;
  v40 = 60000;
  v14 = std::wstring::wstring(v45, L"UploadReceiveTimeout");
  v15 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v53,
          &v41,
          (__int64)v14,
          1);
  v16 = std::wstring::wstring(v46, L"UploadSendTimeout");
  v17 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v52,
          &v42,
          (__int64)v16,
          1);
  v18 = std::wstring::wstring(v47, L"UploadConnectTimeout");
  v19 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v51,
          &v43,
          (__int64)v18,
          1);
  v20 = std::wstring::wstring(v48, L"UploadResolveTimeout");
  v21 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v50,
          &v40,
          (__int64)v20,
          1);
  v22 = *v6;
  LODWORD(v15) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v15);
  LODWORD(v17) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v17);
  LODWORD(v19) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v19);
  v23 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v21);
  if ( !WinHttpSetTimeouts(v22, v23, (int)v19, (int)v17, (int)v15) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsession.cpp",
      v26);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v50,
    v24,
    v25,
    v26);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v51,
    v27,
    v28,
    v29);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v52,
    v30,
    v31,
    v32);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v53,
    v33,
    v34,
    v35);
  v36 = 88;
  v54[0] = 88;
  v54[1] = 1;
  v54[2] = 73;
  v54[3] = 1;
  v54[4] = 84;
  v54[5] = 2048;
  for ( i = v54; ; v36 = *(_DWORD *)i )
  {
    if ( !WinHttpSetOption(a1[7], v36, (char *)i + 4, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x30,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsession.cpp",
        v38);
      __debugbreak();
    }
    if ( ++i == &v55 )
      break;
  }
  ImpersonationScope::~ImpersonationScope(v44);
  std::wstring::_Tidy_deallocate(a2);
  return a1;
}
