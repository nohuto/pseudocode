/*
 * XREFs of ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180250F98
 * Callers:
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x180250A6C (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV-$vector@U-$pair@KV-$ba.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(
        GamingOverlayExperienceManager *this,
        DWORD dwProcessId,
        std::wstring *processName)
{
  HANDLE v5; // rax
  void *m_ptr; // rbx
  HRESULT result; // eax
  const char *v8; // r9
  int LastError; // edi
  wchar_t *v10; // rax
  wchar_t *v11; // rax
  const char *v12; // r9
  unsigned int dwProcessNameCount; // [rsp+20h] [rbp-858h] BYREF
  HRESULT v14; // [rsp+24h] [rbp-854h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hProcess; // [rsp+28h] [rbp-850h] BYREF
  __int64 v16; // [rsp+30h] [rbp-848h]
  wchar_t wzProcessName[1040]; // [rsp+40h] [rbp-838h] BYREF
  void *retaddr; // [rsp+878h] [rbp+0h]

  v16 = -2LL;
  memset_0(wzProcessName, 0, sizeof(wzProcessName));
  dwProcessNameCount = 1040;
  hProcess.m_ptr = 0LL;
  v5 = OpenProcess(0x1000u, 0, dwProcessId);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hProcess,
    v5);
  m_ptr = hProcess.m_ptr;
  if ( hProcess.m_ptr )
  {
    if ( QueryFullProcessImageNameW(hProcess.m_ptr, 0, wzProcessName, &dwProcessNameCount) )
    {
      v10 = wcsrchr(wzProcessName, 0x5Cu);
      if ( v10 )
        v11 = v10 + 1;
      else
        v11 = wzProcessName;
      try
      {
        std::wstring::assign(processName, v11);
        if ( m_ptr != (void *)-1LL )
          CloseHandle(m_ptr);
        result = 0;
      }
      catch ( ... )
      {
        v14 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                0xA12u,
                "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                v12);
        if ( hProcess.m_ptr != (void *)-1LL )
          CloseHandle(hProcess.m_ptr);
        return v14;
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x9FFu,
                    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                    v8);
      if ( m_ptr != (void *)-1LL )
        CloseHandle(m_ptr);
      return LastError;
    }
  }
  else
  {
    return wil::details::GetLastErrorFailHr();
  }
  return result;
}
