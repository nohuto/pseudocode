/*
 * XREFs of sub_1C0004F34 @ 0x1C0004F34
 * Callers:
 *     sub_1C0004308 @ 0x1C0004308 (sub_1C0004308.c)
 *     sub_1C00169B0 @ 0x1C00169B0 (sub_1C00169B0.c)
 *     sub_1C0016D00 @ 0x1C0016D00 (sub_1C0016D00.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C00615F4 @ 0x1C00615F4 (sub_1C00615F4.c)
 * Callees:
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C0004F34(__int64 a1, int a2)
{
  int v2; // esi
  unsigned __int8 CurrentIrql; // di
  char i; // al
  __int64 v7; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int16 v10; // [rsp+70h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+18h] BYREF

  v2 = a2;
  v10 = 0;
  CurrentIrql = KeGetCurrentIrql();
  for ( i = *(_BYTE *)(a1 + 1284); i; i = *(_BYTE *)(a1 + 1284) )
  {
    if ( i != 100 )
    {
      sub_1C000AB60(a1, &v10, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2LL);
      if ( (v10 & 3) == v2 - 1 )
        return 0LL;
      i = *(_BYTE *)(a1 + 1284);
      if ( i == 1 && off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        LODWORD(v9) = v10 & 3;
        LODWORD(v8) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
        LODWORD(v7) = *(_DWORD *)(a1 + 32) & 0x1F;
        sub_1C000447C(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 4u, 6u, 0x23u, (__int64)&unk_1C0029B28, v7, v8, v9);
        i = *(_BYTE *)(a1 + 1284);
      }
      *(_DWORD *)(a1 + 1108) = 1000;
    }
    *(_BYTE *)(a1 + 1284) = i - 1;
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql == 2 )
        return 3221225688LL;
      KeStallExecutionProcessor(*(_DWORD *)(a1 + 1108));
    }
    else
    {
      Interval.QuadPart = -10 * *(_DWORD *)(a1 + 1108);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LOBYTE(a2) = 4;
    sub_1C0005F00(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      a2,
      6,
      36,
      (__int64)&unk_1C0029B28,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  return 3221225862LL;
}
