/*
 * XREFs of ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800D5928
 * Callers:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800D3FFC (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAEKAEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x1800754B4 (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAEKAEAV-$unique_ptr@$$B.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2F28 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_tr.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BDAAC (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801BDB00 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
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
  __int64 v12; // rax
  _BYTE *v13; // rcx
  unsigned __int64 v14; // r8
  char *v15; // rsi
  char *v16; // rsi
  char *v17; // rsi
  void *Block; // [rsp+20h] [rbp-E0h] BYREF
  void *v20[2]; // [rsp+28h] [rbp-D8h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-C8h] BYREF
  char v22; // [rsp+40h] [rbp-C0h]
  _BYTE ProcessInformation[2048]; // [rsp+60h] [rbp-A0h] BYREF

  v20[1] = (void *)-2LL;
  v6 = (char *)OpenProcess(0x1000u, 0, *a1);
  v20[0] = v6;
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_8;
  if ( GetLastError() == 5 )
  {
    StringSid = 0LL;
    v22 = 0;
    if ( (int)Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((PHANDLE)&StringSid, v8, v7) >= 0 )
    {
      v9 = OpenProcess(0x1000u, 0, *a1);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v20,
        v9);
      v6 = (char *)v20[0];
    }
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&StringSid);
  }
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
LABEL_8:
    Block = 0LL;
    v11 = ProcessInformation;
    if ( (int)Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(v6, ProcessInformation, v7, &Block) < 0 )
      goto LABEL_30;
    if ( Block )
      v11 = Block;
    v12 = *((_QWORD *)a1 + 1);
    if ( !v12 || v12 == *((_QWORD *)v11 + 1) || v12 == *((_QWORD *)v11 + 2) )
    {
      *((_DWORD *)a2 + 1) = *a1;
      *((_DWORD *)a2 + 2) = *((_DWORD *)v11 + 14);
      *((_QWORD *)a2 + 2) = *((_QWORD *)v11 + 6);
      *((_QWORD *)a2 + 3) = *((_QWORD *)v11 + 1);
      *((_QWORD *)a2 + 4) = *((_QWORD *)v11 + 2);
      *((_DWORD *)a2 + 3) = 0;
      if ( *((_DWORD *)v11 + 22) )
      {
        std::wstring::wstring((char *)&StringSid, &v11[*((unsigned int *)v11 + 22)]);
        *((_DWORD *)a2 + 3) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash((__int64)&StringSid);
        std::wstring::_Tidy_deallocate((__int64)&StringSid);
      }
      if ( *((_DWORD *)v11 + 18) )
      {
        v13 = &v11[*((unsigned int *)v11 + 18)];
        StringSid = 0LL;
        if ( ConvertSidToStringSidW(v13, &StringSid) )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( StringSid[v14] );
          std::wstring::assign((char *)a2 + 56, StringSid, v14);
        }
        if ( StringSid )
          LocalFree(StringSid);
      }
      *((_DWORD *)a3 + 24) = *((_DWORD *)v11 + 16);
      *((_DWORD *)a3 + 25) = *((_DWORD *)v11 + 17);
      if ( *((_DWORD *)v11 + 19) )
      {
        v15 = std::wstring::wstring((char *)&StringSid, &v11[*((unsigned int *)v11 + 19)]);
        std::wstring::operator=(a3, (__int64)v15);
        std::wstring::_Tidy_deallocate((__int64)v15);
      }
      if ( *((_DWORD *)v11 + 20) )
      {
        v16 = std::wstring::wstring((char *)&StringSid, &v11[*((unsigned int *)v11 + 20)]);
        std::wstring::operator=((_OWORD *)a3 + 2, (__int64)v16);
        std::wstring::_Tidy_deallocate((__int64)v16);
      }
      if ( *((_DWORD *)v11 + 21) )
      {
        v17 = std::wstring::wstring((char *)&StringSid, &v11[*((unsigned int *)v11 + 21)]);
        std::wstring::operator=((_OWORD *)a3 + 4, (__int64)v17);
        std::wstring::_Tidy_deallocate((__int64)v17);
      }
      v10 = 1;
    }
    else
    {
LABEL_30:
      v10 = 0;
    }
    if ( Block )
      operator delete(Block);
  }
  else
  {
    v10 = 0;
  }
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return v10;
}
