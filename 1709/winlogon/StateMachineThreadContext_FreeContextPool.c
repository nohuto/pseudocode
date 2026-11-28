/*
 * XREFs of StateMachineThreadContext_FreeContextPool @ 0x14002E688
 * Callers:
 *     StateMachineThreadContext_InitializeContextPool @ 0x14000CF40 (StateMachineThreadContext_InitializeContextPool.c)
 *     StateMachineRun @ 0x14000E9E0 (StateMachineRun.c)
 * Callees:
 *     <none>
 */

void __fastcall StateMachineThreadContext_FreeContextPool(__int64 a1)
{
  HANDLE *v1; // rbx
  __int64 v2; // rdi
  _TP_WORK *v3; // rcx

  v1 = (HANDLE *)(a1 + 8);
  v2 = 5LL;
  do
  {
    v3 = (_TP_WORK *)*(v1 - 1);
    if ( v3 )
    {
      CloseThreadpoolWork(v3);
      *(v1 - 1) = 0LL;
    }
    if ( *v1 )
    {
      CloseHandle(*v1);
      *v1 = 0LL;
    }
    v1 += 13;
    --v2;
  }
  while ( v2 );
}
