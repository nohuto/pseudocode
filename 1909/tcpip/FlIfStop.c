/*
 * XREFs of FlIfStop @ 0x1C01B3000
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01B319C (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  FlIfpDeregisterNdisIfProvider(&FlIsolationState);
  while ( 1 )
  {
    v0 = qword_1C0206368;
    if ( qword_1C0206368 == &qword_1C0206368 )
      break;
    if ( *((PVOID **)qword_1C0206368 + 1) != &qword_1C0206368
      || (v1 = *(_QWORD *)qword_1C0206368, *(PVOID *)(*(_QWORD *)qword_1C0206368 + 8LL) != qword_1C0206368) )
    {
      __fastfail(3u);
    }
    qword_1C0206368 = *(PVOID *)qword_1C0206368;
    *(_QWORD *)(v1 + 8) = &qword_1C0206368;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
