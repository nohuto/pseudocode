/*
 * XREFs of sub_1804DBE54 @ 0x1804DBE54
 * Callers:
 *     sub_18006C630 @ 0x18006C630 (sub_18006C630.c)
 *     sub_1804DB160 @ 0x1804DB160 (sub_1804DB160.c)
 * Callees:
 *     sub_180095B98 @ 0x180095B98 (sub_180095B98.c)
 *     sub_1804DB420 @ 0x1804DB420 (sub_1804DB420.c)
 *     sub_1804DC79C @ 0x1804DC79C (sub_1804DC79C.c)
 *     sub_1804DC850 @ 0x1804DC850 (sub_1804DC850.c)
 *     sub_1804DC910 @ 0x1804DC910 (sub_1804DC910.c)
 *     sub_1804DCB0C @ 0x1804DCB0C (sub_1804DCB0C.c)
 *     sub_1804DD5DC @ 0x1804DD5DC (sub_1804DD5DC.c)
 */

__int64 __fastcall sub_1804DBE54(__int64 a1)
{
  int *v2; // rax
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  volatile signed __int32 *v7; // rsi
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax

  KillTimer(*(HWND *)(a1 + 8), 3uLL);
  v2 = *(int **)(a1 + 1048);
  v3 = 0;
  v4 = *v2;
  if ( (*v2 & 4) != 0 )
  {
    v3 = sub_1804DC79C(a1, (unsigned int)v2[9]);
    v2 = *(int **)(a1 + 1048);
    v4 = *v2;
  }
  if ( (v4 & 2) != 0 )
  {
    v5 = sub_1804DD5DC((unsigned int)v2[8]);
    v2 = *(int **)(a1 + 1048);
    if ( v3 >= 0 )
      v3 = v5;
  }
  if ( (*(_BYTE *)v2 & 0x10) != 0 )
  {
    v6 = sub_1804DC910(a1, (unsigned int)v2[12], (unsigned int)v2[13]);
    v2 = *(int **)(a1 + 1048);
    if ( v3 >= 0 )
      v3 = v6;
  }
  if ( (*v2 & 8) != 0 )
  {
    v7 = (volatile signed __int32 *)*((_QWORD *)v2 + 5);
    if ( v7 )
    {
      _InterlockedIncrement(v7);
      v7 = (volatile signed __int32 *)*((_QWORD *)v2 + 5);
    }
    v8 = sub_1804DC850(a1, v7);
    if ( v3 >= 0 )
      v3 = v8;
    if ( (**(_BYTE **)(a1 + 1048) & 1) != 0
      && (!v7 || (v9 = *(_QWORD *)(a1 + 1040)) == 0 || !(unsigned int)sub_180095B98(v9, 0LL)) )
    {
      v10 = sub_1804DCB0C(a1);
      if ( v3 >= 0 )
        v3 = v10;
    }
  }
  else if ( (*v2 & 1) != 0 )
  {
    v11 = sub_1804DCB0C(a1);
    if ( v3 >= 0 )
      v3 = v11;
  }
  sub_1804DB420(*(_QWORD *)(a1 + 1048));
  return (unsigned int)v3;
}
