/*
 * XREFs of ExpressRootPortInterruptRoutine @ 0x1C001E590
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x1C001E660 (ExpressRootPortMessageRoutine.c)
 * Callees:
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C001D50C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001DBD4 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C001E730 (ExpressRootPortPmeInterruptRoutine.c)
 */

char __fastcall ExpressRootPortInterruptRoutine(__int64 a1, __int64 a2)
{
  char v3; // bl
  char v4; // si
  char v5; // al
  char v7; // [rsp+30h] [rbp-10h] BYREF
  char v8; // [rsp+31h] [rbp-Fh] BYREF
  _BYTE v9[14]; // [rsp+32h] [rbp-Eh] BYREF
  char v10; // [rsp+68h] [rbp+28h] BYREF
  char v11; // [rsp+70h] [rbp+30h] BYREF
  char v12; // [rsp+78h] [rbp+38h] BYREF

  ExpressRootPortAerInterruptRoutine(a2, v9, &v7);
  ExpressRootPortPmeInterruptRoutine(a2, &v8, &v12);
  v3 = 0;
  v4 = 0;
  v10 = 0;
  v5 = 0;
  v11 = 0;
  if ( *(_BYTE *)(a2 + 1352) )
  {
    ExpressBridgeHotPlugInterruptRoutine(
      a2,
      *(_QWORD *)(a2 + 1360),
      (volatile signed __int32 *)(a2 + 1384),
      &v10,
      (__int64)&v11);
    v5 = v11;
    v4 = v10;
  }
  if ( v12 || v5 || v7 )
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 216LL) + 200LL), 0LL, (PVOID)a2);
  if ( v8 || v4 || v9[0] )
    return 1;
  return v3;
}
