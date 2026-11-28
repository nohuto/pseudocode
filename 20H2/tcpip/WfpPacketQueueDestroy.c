/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C012A178
 * Callers:
 *     IppStopInspectionModule @ 0x1C012CC64 (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003990 (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C012CA18 (LwUninitializeQueue.c)
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_1C0206350 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C0206360 )
    FwpsInjectionHandleDestroy0(qword_1C0206358);
  if ( dword_1C0206370 )
    FwpsInjectionHandleDestroy0(qword_1C0206368);
  if ( dword_1C0206380 )
    FwpsInjectionHandleDestroy0(qword_1C0206378);
  if ( qword_1C02063A8 )
  {
    for ( i = 0LL; (unsigned int)i < dword_1C02063A0; i = (unsigned int)(i + 1) )
    {
      v1 = qword_1C02063A8;
      v2 = *(_QWORD *)(qword_1C02063A8 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_1C02063A8 + 8 * i) )
        {
          LwUninitializeQueue(v2 + 136LL * j);
          v1 = qword_1C02063A8;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C02063A8);
  }
}
