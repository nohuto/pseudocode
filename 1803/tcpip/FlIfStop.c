/*
 * XREFs of FlIfStop @ 0x1C018E820
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C018E9A4 (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  FlIfpDeregisterNdisIfProvider(&FlIsolationState);
  while ( 1 )
  {
    v0 = qword_1C01E5688;
    if ( qword_1C01E5688 == &qword_1C01E5688 )
      break;
    if ( *((PVOID **)qword_1C01E5688 + 1) != &qword_1C01E5688
      || (v1 = *(_QWORD *)qword_1C01E5688, *(PVOID *)(*(_QWORD *)qword_1C01E5688 + 8LL) != qword_1C01E5688) )
    {
      __fastfail(3u);
    }
    qword_1C01E5688 = *(PVOID *)qword_1C01E5688;
    *(_QWORD *)(v1 + 8) = &qword_1C01E5688;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
