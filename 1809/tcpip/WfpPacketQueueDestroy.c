/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C01560B8
 * Callers:
 *     IppStopInspectionModule @ 0x1C0158794 (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C01585E0 (LwUninitializeQueue.c)
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_1C02042F0 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C0204300 )
    FwpsInjectionHandleDestroy0(qword_1C02042F8);
  if ( dword_1C0204310 )
    FwpsInjectionHandleDestroy0(qword_1C0204308);
  if ( dword_1C0204320 )
    FwpsInjectionHandleDestroy0(qword_1C0204318);
  if ( qword_1C0204348 )
  {
    for ( i = 0LL; (unsigned int)i < dword_1C0204340; i = (unsigned int)(i + 1) )
    {
      v1 = qword_1C0204348;
      v2 = *(_QWORD *)(qword_1C0204348 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_1C0204348 + 8 * i) )
        {
          LwUninitializeQueue(v2 + 136LL * j);
          v1 = qword_1C0204348;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C0204348);
  }
}
