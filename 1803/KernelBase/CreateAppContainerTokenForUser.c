/*
 * XREFs of CreateAppContainerTokenForUser @ 0x18007E8F0
 * Callers:
 *     <none>
 * Callees:
 *     BasepCreateLowBox @ 0x18001F4BC (BasepCreateLowBox.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     RevertToSelf @ 0x18005D790 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x18005FED0 (ImpersonateLoggedOnUser.c)
 */

__int64 __fastcall CreateAppContainerTokenForUser(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  int LowBox; // edi

  if ( TokenHandle && !ImpersonateLoggedOnUser(TokenHandle) )
    return 0LL;
  LowBox = BasepCreateLowBox(TokenHandle, a2, a3);
  if ( TokenHandle )
    RevertToSelf();
  if ( LowBox < 0 )
  {
    BaseSetLastNTError(LowBox);
    return 0LL;
  }
  return 1LL;
}
