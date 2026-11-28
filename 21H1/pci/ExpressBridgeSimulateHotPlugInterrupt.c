/*
 * XREFs of ExpressBridgeSimulateHotPlugInterrupt @ 0x1C0022890
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C002251C (ExpressBridgeHotPlugInterruptRoutine.c)
 */

BOOLEAN __fastcall ExpressBridgeSimulateHotPlugInterrupt(__int64 *SynchronizeContext)
{
  _QWORD **v1; // rbx
  volatile signed __int32 *v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = (_QWORD **)*SynchronizeContext;
  v2 = (volatile signed __int32 *)SynchronizeContext[2];
  v3 = SynchronizeContext[1];
  v4 = *SynchronizeContext;
  v7 = 0;
  v6 = 0;
  ExpressBridgeHotPlugInterruptRoutine(v4, v3, v2, &v7, (__int64)&v6);
  if ( v6 )
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(*v1[1] + 264LL) + 200LL), 0LL, v1);
  return 1;
}
