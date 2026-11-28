/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C0122988
 * Callers:
 *     IppStopInspectionModule @ 0x1C012514C (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C0124F38 (LwUninitializeQueue.c)
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_1C01E7270 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C01E7280 )
    FwpsInjectionHandleDestroy0(qword_1C01E7278);
  if ( dword_1C01E7290 )
    FwpsInjectionHandleDestroy0(qword_1C01E7288);
  if ( dword_1C01E72A0 )
    FwpsInjectionHandleDestroy0(qword_1C01E7298);
  if ( qword_1C01E72C8 )
  {
    for ( i = 0LL; (unsigned int)i < dword_1C01E72C0; i = (unsigned int)(i + 1) )
    {
      v1 = qword_1C01E72C8;
      v2 = *(_QWORD *)(qword_1C01E72C8 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_1C01E72C8 + 8 * i) )
        {
          LwUninitializeQueue(v2 + 136LL * j);
          v1 = qword_1C01E72C8;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C01E72C8);
  }
}
