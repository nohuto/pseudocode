/*
 * XREFs of ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x180037EEC
 * Callers:
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800393F4 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800399E0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18003AAF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180036D70 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x18003825C (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801197E4 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801199AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x18011B924 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180150028 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
        DWORD *a1,
        struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *a2,
        struct Microsoft::Diagnostics::AppIdKey *a3)
{
  char *v5; // rdi
  char v6; // r14
  unsigned int v7; // edx
  bool v8; // r8
  __int64 v10; // rax
  __int64 v11; // r12
  __int64 v12; // rax
  void *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  _BYTE *v16; // rsi
  HANDLE v17; // rax
  void *v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR StringSid[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  int v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+A0h] [rbp-60h]
  int v27; // [rsp+A4h] [rbp-5Ch]
  int v28; // [rsp+A8h] [rbp-58h]
  unsigned int v29; // [rsp+ACh] [rbp-54h]
  unsigned int v30; // [rsp+B0h] [rbp-50h]
  unsigned int v31; // [rsp+B4h] [rbp-4Ch]
  unsigned int v32; // [rsp+B8h] [rbp-48h]

  v18[0] = a3;
  v5 = (char *)OpenProcess(0x1000u, 0, *a1);
  v20[0] = v5;
  v6 = 0;
  if ( ((unsigned __int64)(v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    if ( GetLastError() == 5 )
    {
      StringSid[0] = 0LL;
      LOBYTE(StringSid[1]) = 0;
      if ( (int)Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((PHANDLE)StringSid, v7, v8) >= 0 )
      {
        v17 = OpenProcess(0x1000u, 0, *a1);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          v20,
          v17);
        v5 = (char *)v20[0];
      }
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)StringSid);
    }
    if ( ((unsigned __int64)(v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      return 0;
    }
  }
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(v5, ProcessInformation) < 0 )
  {
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v20);
    return 0;
  }
  v10 = *((_QWORD *)a1 + 1);
  if ( !v10 || v10 == v22 || v10 == v23 )
  {
    *((_DWORD *)a2 + 1) = *a1;
    *((_DWORD *)a2 + 2) = v25;
    *((_QWORD *)a2 + 2) = v24;
    *((_QWORD *)a2 + 3) = v22;
    *((_QWORD *)a2 + 4) = v23;
    *((_DWORD *)a2 + 3) = 0;
    v11 = -1LL;
    if ( v32 )
    {
      StringSid[0] = (LPWSTR)&ProcessInformation[v32];
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)&ProcessInformation[2 * v12 + v32] );
      StringSid[1] = (LPWSTR)v12;
      *((_DWORD *)a2 + 3) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash((__m128i *)StringSid);
    }
    if ( v28 )
    {
      v16 = &ProcessInformation[v28];
      StringSid[0] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
        StringSid,
        0LL);
      if ( ConvertSidToStringSidW(v16, StringSid) )
        std::wstring::assign((void **)a2 + 7, StringSid[0]);
      if ( StringSid[0] )
        LocalFree(StringSid[0]);
    }
    v13 = v18[0];
    *((_DWORD *)v18[0] + 24) = v26;
    *((_DWORD *)v13 + 25) = v27;
    if ( v29 )
    {
      v18[0] = &ProcessInformation[v29];
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)&ProcessInformation[2 * v14 + v29] );
      v18[1] = (void *)v14;
      std::wstring::assign<std::wstring_view,void>((void **)v13, (__m128i *)v18);
    }
    if ( v30 )
    {
      v18[0] = &ProcessInformation[v30];
      v15 = -1LL;
      do
        ++v15;
      while ( *(_WORD *)&ProcessInformation[2 * v15 + v30] );
      v18[1] = (void *)v15;
      std::wstring::assign<std::wstring_view,void>((void **)v13 + 4, (__m128i *)v18);
    }
    if ( v31 )
    {
      v18[0] = &ProcessInformation[v31];
      do
        ++v11;
      while ( *(_WORD *)&ProcessInformation[2 * v11 + v31] );
      v18[1] = (void *)v11;
      std::wstring::assign<std::wstring_view,void>((void **)v13 + 8, (__m128i *)v18);
    }
    v6 = 1;
  }
  CloseHandle(v5);
  return v6;
}
