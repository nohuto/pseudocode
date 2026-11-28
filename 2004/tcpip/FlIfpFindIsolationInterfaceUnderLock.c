/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C01A3DC0
 * Callers:
 *     FlIfCreateIsolationInterface @ 0x1C01A2F64 (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C01A3414 (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C01A360C (FlIfDisableIsolationInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A4578 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C0202448; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C0202448 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
