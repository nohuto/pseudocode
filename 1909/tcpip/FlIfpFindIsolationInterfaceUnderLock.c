/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C01B31C8
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00AC9CC (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C01B23F8 (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C01B28AC (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C01B2AA8 (FlIfDisableIsolationInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C0206368; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C0206368 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
