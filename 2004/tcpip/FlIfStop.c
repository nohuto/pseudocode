/*
 * XREFs of FlIfStop @ 0x1C01A3BF0
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01A3D90 (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  FlIfpDeregisterNdisIfProvider(&FlIsolationState);
  while ( 1 )
  {
    v0 = qword_1C0202448;
    if ( qword_1C0202448 == &qword_1C0202448 )
      break;
    if ( *((PVOID **)qword_1C0202448 + 1) != &qword_1C0202448
      || (v1 = *(_QWORD *)qword_1C0202448, *(PVOID *)(*(_QWORD *)qword_1C0202448 + 8LL) != qword_1C0202448) )
    {
      __fastfail(3u);
    }
    qword_1C0202448 = *(PVOID *)qword_1C0202448;
    *(_QWORD *)(v1 + 8) = &qword_1C0202448;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
