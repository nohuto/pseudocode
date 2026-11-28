/*
 * XREFs of ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800FDFE4
 * Callers:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FC714 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800460D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x1800826C4 (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FB3F4 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023977C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1802397D4 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
        DWORD *a1,
        struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *a2,
        struct Microsoft::Diagnostics::AppIdKey *a3)
{
  char *v6; // rbx
  ULONG v7; // r8d
  unsigned int v8; // edx
  HANDLE v9; // rax
  char v10; // si
  _BYTE *v11; // r14
  int TelemetryProcessInformation; // eax
  HANDLE v13; // rdi
  __int64 v14; // rax
  unsigned __int64 v15; // r15
  WCHAR *v16; // rcx
  __int64 v17; // rax
  _BYTE *v18; // rsi
  unsigned __int64 v19; // r8
  _WORD *v20; // rdx
  unsigned __int64 v21; // r8
  _WORD *v22; // rdx
  unsigned __int64 v23; // r8
  _WORD *v24; // rdx
  LPWSTR StringSid[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D8h]
  HANDLE TokenHandle; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C8h]
  void *v30[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE ProcessInformation[2048]; // [rsp+58h] [rbp-B0h] BYREF

  v30[1] = (void *)-2LL;
  v6 = (char *)OpenProcess(0x1000u, 0, *a1);
  v30[0] = v6;
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_8;
  if ( GetLastError() == 5 )
  {
    TokenHandle = 0LL;
    LOBYTE(v29) = 0;
    if ( (int)Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v8, v7) >= 0 )
    {
      v9 = OpenProcess(0x1000u, 0, *a1);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v30,
        v9);
      v6 = (char *)v30[0];
    }
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
  }
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
LABEL_8:
    TokenHandle = 0LL;
    v11 = ProcessInformation;
    TelemetryProcessInformation = Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(
                                    v6,
                                    ProcessInformation,
                                    v7,
                                    &TokenHandle);
    v13 = TokenHandle;
    if ( TelemetryProcessInformation < 0 )
      goto LABEL_38;
    if ( TokenHandle )
      v11 = TokenHandle;
    v14 = *((_QWORD *)a1 + 1);
    if ( !v14 || v14 == *((_QWORD *)v11 + 1) || v14 == *((_QWORD *)v11 + 2) )
    {
      *((_DWORD *)a2 + 1) = *a1;
      *((_DWORD *)a2 + 2) = *((_DWORD *)v11 + 14);
      *((_QWORD *)a2 + 2) = *((_QWORD *)v11 + 6);
      *((_QWORD *)a2 + 3) = *((_QWORD *)v11 + 1);
      *((_QWORD *)a2 + 4) = *((_QWORD *)v11 + 2);
      *((_DWORD *)a2 + 3) = 0;
      v15 = -1LL;
      if ( *((_DWORD *)v11 + 22) )
      {
        v16 = (WCHAR *)&v11[*((unsigned int *)v11 + 22)];
        StringSid[1] = v16;
        v17 = -1LL;
        do
          ++v17;
        while ( v16[v17] );
        v27 = v17;
        *((_DWORD *)a2 + 3) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash((const void **)&StringSid[1]);
      }
      if ( *((_DWORD *)v11 + 18) )
      {
        v18 = &v11[*((unsigned int *)v11 + 18)];
        StringSid[1] = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
          (void **)&StringSid[1],
          0LL);
        if ( ConvertSidToStringSidW(v18, &StringSid[1]) )
        {
          v19 = -1LL;
          do
            ++v19;
          while ( StringSid[1][v19] );
          std::wstring::assign((char *)a2 + 56, StringSid[1], v19);
        }
        if ( StringSid[1] )
          LocalFree(StringSid[1]);
      }
      *((_DWORD *)a3 + 24) = *((_DWORD *)v11 + 16);
      *((_DWORD *)a3 + 25) = *((_DWORD *)v11 + 17);
      if ( *((_DWORD *)v11 + 19) )
      {
        v20 = &v11[*((unsigned int *)v11 + 19)];
        v21 = -1LL;
        do
          ++v21;
        while ( v20[v21] );
        std::wstring::assign((char *)a3, v20, v21);
      }
      if ( *((_DWORD *)v11 + 20) )
      {
        v22 = &v11[*((unsigned int *)v11 + 20)];
        v23 = -1LL;
        do
          ++v23;
        while ( v22[v23] );
        std::wstring::assign((char *)a3 + 32, v22, v23);
      }
      if ( *((_DWORD *)v11 + 21) )
      {
        v24 = &v11[*((unsigned int *)v11 + 21)];
        do
          ++v15;
        while ( v24[v15] );
        std::wstring::assign((char *)a3 + 64, v24, v15);
      }
      v10 = 1;
    }
    else
    {
LABEL_38:
      v10 = 0;
    }
    if ( v13 )
      operator delete(v13);
  }
  else
  {
    v10 = 0;
  }
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return v10;
}
