/*
 * XREFs of WluiStartup @ 0x140015EA8
 * Callers:
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140015E60 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WluiiStartupImpl @ 0x14001EC70 (WluiiStartupImpl.c)
 *     StringCchPrintfW @ 0x14001F0B0 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 */

__int64 __fastcall WluiStartup(__int64 a1, void *a2, _DWORD *a3)
{
  ULONG SessionId; // esi
  LSTATUS v6; // eax
  HKEY v7; // rcx
  LSTATUS v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HKEY phkResult; // [rsp+30h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-40h] BYREF
  wchar_t pszDest[8]; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  SessionId = NtCurrentPeb()->SessionId;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\SessionData",
         0,
         8u,
         &hKey);
  v7 = 0LL;
  v8 = v6;
  phkResult = 0LL;
  if ( !v6 )
  {
    v9 = StringCchPrintfW(pszDest, 8uLL, L"%d", SessionId);
    if ( v9 < 0 )
      v8 = (unsigned __int16)v9;
    else
      v8 = RegOpenKeyExW(hKey, (LPCWSTR)pszDest, 0, 0x1000Bu, &phkResult);
    RegCloseKey(hKey);
    v7 = phkResult;
  }
  if ( v8 >= 0 )
  {
    RegDeleteTreeW(v7, 0LL);
    RegCloseKey(phkResult);
  }
  if ( a2 )
  {
    if ( hObject )
    {
      CloseHandle(hObject);
      hObject = 0LL;
    }
    DuplicateTokenEx(a2, 0xBu, 0LL, SecurityAnonymous, TokenPrimary, &hObject);
  }
  EnterCriticalSection(&stru_1400C7C98);
  v10 = WluiiStartupImpl(1LL, a2, a3);
  LeaveCriticalSection(&stru_1400C7C98);
  return v10;
}
