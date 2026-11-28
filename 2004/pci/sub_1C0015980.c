/*
 * XREFs of sub_1C0015980 @ 0x1C0015980
 * Callers:
 *     sub_1C0002FB8 @ 0x1C0002FB8 (sub_1C0002FB8.c)
 *     sub_1C001F460 @ 0x1C001F460 (sub_1C001F460.c)
 *     sub_1C005E048 @ 0x1C005E048 (sub_1C005E048.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C0015A80 @ 0x1C0015A80 (sub_1C0015A80.c)
 *     sub_1C0015B20 @ 0x1C0015B20 (sub_1C0015B20.c)
 */

__int64 __fastcall sub_1C0015980(__int64 a1)
{
  __int16 *v2; // rdi
  __int64 v3; // rdx
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    v2 = (__int16 *)(a1 + 1704);
    if ( (*(_WORD *)(a1 + 1704) & 0x40) != 0 )
    {
      v5 = *v2;
      sub_1C0015B20(a1, 0LL);
      v5 &= 0xFFFCu;
      sub_1C0004170(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (__int64)&v5,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2u);
      sub_1C0015A80(a1);
      v5 |= 0x20u;
      sub_1C0004170(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (__int64)&v5,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2u);
      sub_1C0015A80(a1);
      sub_1C0004170(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (__int64)v2,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2u);
      LOBYTE(v3) = 1;
      sub_1C0015B20(a1, v3);
    }
  }
  return 0LL;
}
