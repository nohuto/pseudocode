/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C0157A6C
 * Callers:
 *     IppStopInspectionModule @ 0x1C015A154 (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00A735C (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C0159FA0 (LwUninitializeQueue.c)
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_1C02081D0 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C02081E0 )
    FwpsInjectionHandleDestroy0(qword_1C02081D8);
  if ( dword_1C02081F0 )
    FwpsInjectionHandleDestroy0(qword_1C02081E8);
  if ( dword_1C0208200 )
    FwpsInjectionHandleDestroy0(qword_1C02081F8);
  if ( qword_1C0208228 )
  {
    for ( i = 0LL; (unsigned int)i < dword_1C0208220; i = (unsigned int)(i + 1) )
    {
      v1 = qword_1C0208228;
      v2 = *(_QWORD *)(qword_1C0208228 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_1C0208228 + 8 * i) )
        {
          LwUninitializeQueue(v2 + 136LL * j);
          v1 = qword_1C0208228;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C0208228);
  }
}
