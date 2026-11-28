/*
 * XREFs of sub_180369370 @ 0x180369370
 * Callers:
 *     sub_180367850 @ 0x180367850 (sub_180367850.c)
 *     sub_180367870 @ 0x180367870 (sub_180367870.c)
 *     sub_180368570 @ 0x180368570 (sub_180368570.c)
 * Callees:
 *     sub_180299DB4 @ 0x180299DB4 (sub_180299DB4.c)
 */

__int64 __fastcall sub_180369370(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  int v6; // eax
  __int64 v8; // [rsp+38h] [rbp+10h]

  LODWORD(v8) = a2;
  v5 = *(unsigned int *)(a1 + 72);
  if ( (*(_BYTE *)(a1 + 72) & 5) == 5 )
  {
    v6 = sub_180299DB4(a2);
    v5 = *(unsigned int *)(a1 + 72);
    HIDWORD(v8) = v6;
    a2 = v8;
  }
  return sub_18051CB34(*(_QWORD *)(a1 + 56), a2, v5, a3);
}
