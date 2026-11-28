/*
 * XREFs of ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18023470C
 * Callers:
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1802341FC (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV-$vector@U-$pair@KV-$ba.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18005CCC8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180081178 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(__int64 a1, DWORD a2, void *a3)
{
  HANDLE v5; // rax
  wil::details *v6; // rcx
  HANDLE v7; // rbx
  signed int result; // eax
  const char *v9; // r9
  int LastError; // edi
  wchar_t *v11; // rax
  WCHAR *v12; // rax
  const char *v13; // r9
  DWORD dwSize; // [rsp+20h] [rbp-858h] BYREF
  int v15; // [rsp+24h] [rbp-854h]
  HANDLE hProcess[3]; // [rsp+28h] [rbp-850h] BYREF
  WCHAR ExeName[1040]; // [rsp+40h] [rbp-838h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+878h] [rbp+0h]

  hProcess[1] = (HANDLE)-2LL;
  memset_0(ExeName, 0, sizeof(ExeName));
  dwSize = 1040;
  hProcess[0] = 0LL;
  v5 = OpenProcess(0x1000u, 0, a2);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    hProcess,
    v5);
  v7 = hProcess[0];
  if ( !hProcess[0] )
    return wil::details::GetLastErrorFailHr(v6);
  if ( QueryFullProcessImageNameW(hProcess[0], 0, ExeName, &dwSize) )
  {
    v11 = wcsrchr((const wchar_t *)ExeName, 0x5Cu);
    if ( v11 )
      v12 = (WCHAR *)(v11 + 1);
    else
      v12 = ExeName;
    try
    {
      std::wstring::assign(a3, v12);
      if ( v7 != (HANDLE)-1LL )
        CloseHandle(v7);
      result = 0;
    }
    catch ( ... )
    {
      v15 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xA10,
              (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
              v13);
      if ( hProcess[0] != (HANDLE)-1LL )
        CloseHandle(hProcess[0]);
      return v15;
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x9FD,
                  (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                  v9);
    if ( v7 != (HANDLE)-1LL )
      CloseHandle(v7);
    return LastError;
  }
  return result;
}
