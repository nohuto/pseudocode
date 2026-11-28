/*
 * XREFs of ?IsRunningInContainerOS@@YA_NXZ @ 0x180126D00
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180120B08 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _GetActivationError @ 0x1801279EC (_GetActivationError.c)
 * Callees:
 *     IsQueryWin32SubsystemHostPresent @ 0x1800B909C (IsQueryWin32SubsystemHostPresent.c)
 */

char IsRunningInContainerOS(void)
{
  char v0; // bl
  int Win32SubsystemHost; // eax

  v0 = 0;
  if ( IsQueryWin32SubsystemHostPresent() )
    Win32SubsystemHost = QueryWin32SubsystemHost();
  else
    Win32SubsystemHost = 0;
  if ( (unsigned int)(Win32SubsystemHost - 1) <= 1 )
    return 1;
  return v0;
}
