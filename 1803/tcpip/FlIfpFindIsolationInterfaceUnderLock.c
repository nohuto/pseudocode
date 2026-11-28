/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C018E9CC
 * Callers:
 *     FlIfCreateIsolationInterface @ 0x1C018DC54 (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C018E0A0 (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C018E26C (FlIfDisableIsolationInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C018F0A4 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C01E5688; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C01E5688 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
