/*
 * XREFs of sub_180227470 @ 0x180227470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011A24 @ 0x180011A24 (sub_180011A24.c)
 */

__int64 __fastcall sub_180227470(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == 1507328 )
    return sub_1802281C0(*(_QWORD *)(a1 + 40), a4);
  if ( (a2 & 0x2000000) == 0 )
    return sub_180003C20(a1, a2, a3, a4);
  v5 = a4;
  return sub_180011A24(a1 - 8, a2, a3, &v5);
}
