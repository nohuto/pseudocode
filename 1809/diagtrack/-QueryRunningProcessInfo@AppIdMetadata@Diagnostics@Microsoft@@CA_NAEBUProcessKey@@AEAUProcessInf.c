/*
 * XREFs of ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800FC990
 * Callers:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FAFEC (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x18008D414 (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180095768 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F9E60 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021AFB8 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18021B010 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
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
  const struct std::nothrow_t *v13; // rdx
  HANDLE v14; // rdi
  __int64 v15; // rax
  unsigned __int64 v16; // r15
  WCHAR *v17; // rcx
  __int64 v18; // rax
  _BYTE *v19; // rsi
  unsigned __int64 v20; // r8
  _WORD *v21; // rdx
  unsigned __int64 v22; // r8
  _WORD *v23; // rdx
  unsigned __int64 v24; // r8
  _WORD *v25; // rdx
  LPWSTR StringSid[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+30h] [rbp-D8h]
  HANDLE TokenHandle; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C8h]
  void *v31[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE ProcessInformation[2048]; // [rsp+58h] [rbp-B0h] BYREF

  v31[1] = (void *)-2LL;
  v6 = (char *)OpenProcess(0x1000u, 0, *a1);
  v31[0] = v6;
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_8;
  if ( GetLastError() == 5 )
  {
    TokenHandle = 0LL;
    LOBYTE(v30) = 0;
    if ( (int)Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v8, v7) >= 0 )
    {
      v9 = OpenProcess(0x1000u, 0, *a1);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v31,
        v9);
      v6 = (char *)v31[0];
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
                                    (const struct std::nothrow_t *)ProcessInformation,
                                    v7,
                                    &TokenHandle);
    v14 = TokenHandle;
    if ( TelemetryProcessInformation < 0 )
      goto LABEL_38;
    if ( TokenHandle )
      v11 = TokenHandle;
    v15 = *((_QWORD *)a1 + 1);
    if ( !v15 || v15 == *((_QWORD *)v11 + 1) || v15 == *((_QWORD *)v11 + 2) )
    {
      *((_DWORD *)a2 + 1) = *a1;
      *((_DWORD *)a2 + 2) = *((_DWORD *)v11 + 14);
      *((_QWORD *)a2 + 2) = *((_QWORD *)v11 + 6);
      *((_QWORD *)a2 + 3) = *((_QWORD *)v11 + 1);
      *((_QWORD *)a2 + 4) = *((_QWORD *)v11 + 2);
      *((_DWORD *)a2 + 3) = 0;
      v16 = -1LL;
      if ( *((_DWORD *)v11 + 22) )
      {
        v17 = (WCHAR *)&v11[*((unsigned int *)v11 + 22)];
        StringSid[1] = v17;
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        v28 = v18;
        *((_DWORD *)a2 + 3) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash((__m128i *)&StringSid[1]);
      }
      if ( *((_DWORD *)v11 + 18) )
      {
        v19 = &v11[*((unsigned int *)v11 + 18)];
        StringSid[1] = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
          (void **)&StringSid[1],
          0LL);
        if ( ConvertSidToStringSidW(v19, &StringSid[1]) )
        {
          v20 = -1LL;
          do
            ++v20;
          while ( StringSid[1][v20] );
          std::wstring::assign((char *)a2 + 56, StringSid[1], v20);
        }
        if ( StringSid[1] )
          LocalFree(StringSid[1]);
      }
      *((_DWORD *)a3 + 24) = *((_DWORD *)v11 + 16);
      *((_DWORD *)a3 + 25) = *((_DWORD *)v11 + 17);
      if ( *((_DWORD *)v11 + 19) )
      {
        v21 = &v11[*((unsigned int *)v11 + 19)];
        v22 = -1LL;
        do
          ++v22;
        while ( v21[v22] );
        std::wstring::assign((char *)a3, v21, v22);
      }
      if ( *((_DWORD *)v11 + 20) )
      {
        v23 = &v11[*((unsigned int *)v11 + 20)];
        v24 = -1LL;
        do
          ++v24;
        while ( v23[v24] );
        std::wstring::assign((char *)a3 + 32, v23, v24);
      }
      if ( *((_DWORD *)v11 + 21) )
      {
        v25 = &v11[*((unsigned int *)v11 + 21)];
        do
          ++v16;
        while ( v25[v16] );
        std::wstring::assign((char *)a3 + 64, v25, v16);
      }
      v10 = 1;
    }
    else
    {
LABEL_38:
      v10 = 0;
    }
    if ( v14 )
      operator delete(v14, v13);
  }
  else
  {
    v10 = 0;
  }
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return v10;
}
