/*
 * XREFs of ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z @ 0x1800F1008
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_K@Z @ 0x1800EC5B8 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x180083B18 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B1540 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1800EDEBC (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800F0C10 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 */

// Hidden C++ exception states: #wind=9
void **__fastcall Microsoft::Diagnostics::HttpSession::HttpSession(void **a1, _OWORD *a2, void *a3)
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
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // r14
  void *v18; // r15
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  DWORD v32; // edx
  _QWORD *i; // rbx
  const char *v34; // r9
  int v36; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v37; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B8h]
  HANDLE v39[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v40[224]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v41[224]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v42[224]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v43[224]; // [rsp+318h] [rbp+210h] BYREF
  _DWORD v44[6]; // [rsp+3F8h] [rbp+2F0h] BYREF
  __int64 v45; // [rsp+410h] [rbp+308h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v39[1] = (HANDLE)-2LL;
  v39[2] = a1;
  v39[3] = a2;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *a2;
  *((_OWORD *)a1 + 1) = a2[1];
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  *((_BYTE *)a1 + 32) = *((_BYTE *)a2 + 32);
  a1[5] = a3;
  v5 = a1 + 6;
  a1[6] = 0LL;
  v6 = a1 + 7;
  a1[7] = 0LL;
  if ( a1[5] )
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
      a1[5] = 0LL;
    }
  }
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v39, *v5);
  v9 = *((unsigned __int8 *)a1 + 32);
  if ( *((_BYTE *)a1 + 32) )
  {
    if ( v9 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        44LL,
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
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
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
  v36 = 30000;
  *((_QWORD *)&v37 + 1) = L"UploadReceiveTimeout";
  v38 = 20LL;
  v14 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (__int64)v43,
          &v36,
          (__int128 *)((char *)&v37 + 8),
          1);
  v36 = 30000;
  *((_QWORD *)&v37 + 1) = L"UploadSendTimeout";
  v38 = 17LL;
  v15 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (__int64)v42,
          &v36,
          (__int128 *)((char *)&v37 + 8),
          1);
  v36 = 60000;
  *((_QWORD *)&v37 + 1) = L"UploadConnectTimeout";
  v38 = 20LL;
  v16 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (__int64)v41,
          &v36,
          (__int128 *)((char *)&v37 + 8),
          1);
  v36 = 60000;
  *((_QWORD *)&v37 + 1) = L"UploadResolveTimeout";
  v38 = 20LL;
  v17 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (__int64)v40,
          &v36,
          (__int128 *)((char *)&v37 + 8),
          1);
  v18 = *v6;
  LODWORD(v14) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v14);
  LODWORD(v15) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v15);
  LODWORD(v16) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v16);
  v19 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v17);
  if ( !WinHttpSetTimeouts(v18, v19, v16, v15, v14) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsession.cpp",
      v22);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v40,
    v20,
    v21,
    v22);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v41,
    v23,
    v24,
    v25);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v42,
    v26,
    v27,
    v28);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v43,
    v29,
    v30,
    v31);
  v32 = 88;
  v44[0] = 88;
  v44[1] = 1;
  v44[2] = 73;
  v44[3] = 1;
  v44[4] = 84;
  v44[5] = 2048;
  for ( i = v44; ; v32 = *(_DWORD *)i )
  {
    if ( !WinHttpSetOption(a1[7], v32, (char *)i + 4, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x30,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsession.cpp",
        v34);
      __debugbreak();
    }
    if ( ++i == &v45 )
      break;
  }
  ImpersonationScope::~ImpersonationScope(v39);
  std::wstring::_Tidy_deallocate((__int64)a2);
  return a1;
}
