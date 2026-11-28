/*
 * XREFs of WluiStartup @ 0x14006B954
 * Callers:
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140051F00 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WluiiReleaseLessPrivilegedToken @ 0x140069FE0 (WluiiReleaseLessPrivilegedToken.c)
 *     WluiiStartupImpl @ 0x14006A0E0 (WluiiStartupImpl.c)
 *     RegOpenSessionDataKey @ 0x14006BAC4 (RegOpenSessionDataKey.c)
 */

__int64 __fastcall WluiStartup(__int64 a1, void *a2, DWORD *a3)
{
  struct _PEB *v3; // rax
  unsigned int v6; // ebx
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  v3 = NtCurrentPeb();
  *a3 = 0;
  if ( (int)RegOpenSessionDataKey(v3->SessionId, a2, &hKey) >= 0 )
  {
    RegDeleteTreeW(hKey, 0LL);
    RegCloseKey(hKey);
  }
  if ( a2 )
  {
    WluiiReleaseLessPrivilegedToken();
    DuplicateTokenEx(a2, 0xBu, 0LL, SecurityAnonymous, TokenPrimary, &phNewToken);
  }
  EnterCriticalSection(&stru_1400916A8);
  v6 = WluiiStartupImpl(1, a2, a3);
  LeaveCriticalSection(&stru_1400916A8);
  return v6;
}
