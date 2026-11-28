/*
 * XREFs of sub_1C0004604 @ 0x1C0004604
 * Callers:
 *     sub_1C0004940 @ 0x1C0004940 (sub_1C0004940.c)
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 * Callees:
 *     sub_1C0004560 @ 0x1C0004560 (sub_1C0004560.c)
 */

__int64 __fastcall sub_1C0004604(int a1, char a2, _WORD *a3)
{
  int v5; // eax
  __int64 v6; // r10
  unsigned int v7; // r11d

  if ( (a1 & 0xFFFFF800) != 0 )
  {
    *(_WORD *)((char *)a3 + 1) = 259;
    a3[2] = 129;
    v5 = sub_1C0004560(0, a1);
    *(_DWORD *)(v6 + 8) = v5;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_DWORD *)(v6 + 12) = v5;
    *(_QWORD *)(v6 + 24) = v7 | (unsigned __int64)(unsigned int)(v5 - 1);
    if ( (a2 & 1) == 0 )
      *(_WORD *)(v6 + 4) = 4225;
  }
  else
  {
    *a3 = 0;
    a3[2] = 0;
  }
  return 0LL;
}
