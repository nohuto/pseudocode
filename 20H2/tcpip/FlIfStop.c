/*
 * XREFs of FlIfStop @ 0x1C01A49E0
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01A4B80 (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  FlIfpDeregisterNdisIfProvider(&FlIsolationState);
  while ( 1 )
  {
    v0 = qword_1C02044C8;
    if ( qword_1C02044C8 == &qword_1C02044C8 )
      break;
    if ( *((PVOID **)qword_1C02044C8 + 1) != &qword_1C02044C8
      || (v1 = *(_QWORD *)qword_1C02044C8, *(PVOID *)(*(_QWORD *)qword_1C02044C8 + 8LL) != qword_1C02044C8) )
    {
      __fastfail(3u);
    }
    qword_1C02044C8 = *(PVOID *)qword_1C02044C8;
    *(_QWORD *)(v1 + 8) = &qword_1C02044C8;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
