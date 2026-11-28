/*
 * XREFs of FlIfStop @ 0x1C01AC8D0
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01ACA70 (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  FlIfpDeregisterNdisIfProvider(&FlIsolationState);
  while ( 1 )
  {
    v0 = qword_1C0202488;
    if ( qword_1C0202488 == &qword_1C0202488 )
      break;
    if ( *((PVOID **)qword_1C0202488 + 1) != &qword_1C0202488
      || (v1 = *(_QWORD *)qword_1C0202488, *(PVOID *)(*(_QWORD *)qword_1C0202488 + 8LL) != qword_1C0202488) )
    {
      __fastfail(3u);
    }
    qword_1C0202488 = *(PVOID *)qword_1C0202488;
    *(_QWORD *)(v1 + 8) = &qword_1C0202488;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
