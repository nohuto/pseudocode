/*
 * XREFs of ExpressDownstreamSwitchPortInterruptRoutine @ 0x1C001DA00
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C001D50C (ExpressBridgeHotPlugInterruptRoutine.c)
 */

char __fastcall ExpressDownstreamSwitchPortInterruptRoutine(__int64 a1, __int64 a2)
{
  bool v2; // zf
  char v5; // [rsp+48h] [rbp+10h] BYREF
  char v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_BYTE *)(a2 + 1352) == 0;
  v5 = 0;
  if ( !v2 )
  {
    ExpressBridgeHotPlugInterruptRoutine(
      a2,
      *(_QWORD *)(a2 + 1360),
      (volatile signed __int32 *)(a2 + 1384),
      &v5,
      (__int64)&v6);
    if ( v6 )
      KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 216LL) + 200LL), 0LL, (PVOID)a2);
  }
  return v5;
}
