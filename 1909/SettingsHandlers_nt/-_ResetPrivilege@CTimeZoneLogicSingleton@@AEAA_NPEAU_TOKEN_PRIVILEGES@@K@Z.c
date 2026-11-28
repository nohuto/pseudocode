/*
 * XREFs of ?_ResetPrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAU_TOKEN_PRIVILEGES@@K@Z @ 0x18013B308
 * Callers:
 *     ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ @ 0x180139710 (-OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CTimeZoneLogicSingleton::_ResetPrivilege(
        CTimeZoneLogicSingleton *this,
        struct _TOKEN_PRIVILEGES *a2,
        ULONG a3)
{
  bool v3; // bl
  CTimeZoneLogicSingleton *ReturnLength; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  ReturnLength = this;
  v3 = 0;
  if ( a2 )
  {
    if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle) >= 0 )
    {
      v3 = NtAdjustPrivilegesToken(TokenHandle, 0, a2, a3, 0LL, (PULONG)&ReturnLength) >= 0;
      NtClose(TokenHandle);
    }
    LocalFree(a2);
  }
  return v3;
}
