/*
 * XREFs of ExpressDownstreamSwitchPortInterruptRoutine @ 0x1C0022C10
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C002251C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgePcInterruptRoutine @ 0x1C00226E8 (ExpressBridgePcInterruptRoutine.c)
 */

char __fastcall ExpressDownstreamSwitchPortInterruptRoutine(__int64 a1, __int64 a2)
{
  char v2; // bl
  _BYTE v5[16]; // [rsp+30h] [rbp-10h] BYREF
  char v6; // [rsp+68h] [rbp+28h] BYREF
  char v7; // [rsp+70h] [rbp+30h] BYREF
  char v8; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  v7 = 0;
  v6 = 0;
  v5[0] = 0;
  v8 = 0;
  ExpressBridgePcInterruptRoutine(a2, v5, &v7);
  if ( *(_BYTE *)(a2 + 1736)
    && (ExpressBridgeHotPlugInterruptRoutine(
          a2,
          *(_QWORD *)(a2 + 1744),
          (volatile signed __int32 *)(a2 + 1768),
          &v8,
          (__int64)&v6),
        v6)
    || v7 )
  {
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 264LL) + 200LL), 0LL, (PVOID)a2);
  }
  if ( v8 || v5[0] )
    return 1;
  return v2;
}
