/*
 * XREFs of sub_1C0016920 @ 0x1C0016920
 * Callers:
 *     sub_1C0017108 @ 0x1C0017108 (sub_1C0017108.c)
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

char __fastcall sub_1C0016920(__int64 a1)
{
  __int64 i; // rax
  __int64 *v3; // rbx
  __int16 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  sub_1C000AB60(a1, (unsigned __int8 *)&v5, 4u, 2u);
  if ( (v5 & 4) == 0 )
    return 0;
  for ( i = *(_QWORD *)(a1 + 144); ; i = *v3 )
  {
    v3 = (__int64 *)(i + 104);
    if ( !*(_QWORD *)(i + 104) )
      break;
    sub_1C00094B0(
      *(_QWORD *)(**(_QWORD **)(i + 144) + 104LL),
      *(_DWORD *)(*(_QWORD *)(i + 144) + 8LL),
      (unsigned __int8 *)&v5,
      4u,
      2u);
    if ( (v5 & 4) == 0 )
      return 0;
  }
  return 1;
}
