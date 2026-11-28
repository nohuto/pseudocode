/*
 * XREFs of IppInitializePerProcBatchState @ 0x1C0162680
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

int __fastcall IppInitializePerProcBatchState(char *DeferredContext, ULONG ProcIndex, _DWORD *a3)
{
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  SIZE_T v7; // rbp
  PVOID PoolWithTag; // rax
  PVOID v9; // rax
  int result; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp+8h] BYREF

  v3 = DeferredContext + 80;
  v4 = 0;
  v7 = (unsigned int)(320 * *a3 + 8);
  do
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x61625049u);
    *v3 = PoolWithTag;
    if ( !PoolWithTag )
      return -1073741670;
    memset(PoolWithTag, 0, v7);
    ++v4;
    ++v3;
  }
  while ( v4 < 2 );
  v9 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61625049u);
  *((_QWORD *)DeferredContext + 9) = v9;
  if ( !v9 )
    return -1073741670;
  memset(v9, 0, 0x20uLL);
  KeInitializeDpc((PRKDPC)(DeferredContext + 8), (PKDEFERRED_ROUTINE)IppBatchDpcWorker, DeferredContext);
  result = KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  if ( result >= 0 )
    return KeSetTargetProcessorDpcEx((PKDPC)(DeferredContext + 8), &ProcNumber);
  return result;
}
