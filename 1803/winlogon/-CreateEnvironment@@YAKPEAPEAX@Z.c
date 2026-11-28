/*
 * XREFs of ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x140049000
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140041774 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004C77C (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall CreateEnvironment(PWSTR *a1)
{
  int Environment; // eax

  Environment = RtlCreateEnvironment(1u, a1);
  if ( Environment < 0 )
    return RtlNtStatusToDosError(Environment);
  else
    return UpdateEnvironment((void **)a1);
}
