/*
 * XREFs of sub_1800E1D4C @ 0x1800E1D4C
 * Callers:
 *     sub_1800E19C0 @ 0x1800E19C0 (sub_1800E19C0.c)
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 *     sub_1803B7C40 @ 0x1803B7C40 (sub_1803B7C40.c)
 *     sub_1803B8100 @ 0x1803B8100 (sub_1803B8100.c)
 * Callees:
 *     sub_1800E1E78 @ 0x1800E1E78 (sub_1800E1E78.c)
 *     sub_1800E1ED0 @ 0x1800E1ED0 (sub_1800E1ED0.c)
 *     sub_1800E1EFC @ 0x1800E1EFC (sub_1800E1EFC.c)
 */

unsigned __int16 *__fastcall sub_1800E1D4C(unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r11
  __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int16 *v5; // r11
  unsigned __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx

  if ( !a1 || *a1 <= 0xCu || (*((_DWORD *)a1 + 1) & 0xFF000000) != 0 && (*((_DWORD *)a1 + 1) & 0xFF000000) != 0xFF000000 )
    return 0LL;
  v1 = *a1 - 12;
  if ( a1[4] >= v1 )
    return 0LL;
  if ( a1[5] >= v1 )
    return 0LL;
  if ( (int)sub_1800E1EFC(a1 + 6, v1, 0LL) < 0 )
    return 0LL;
  v3 = *(unsigned __int16 *)(v2 + 8);
  if ( (_WORD)v3 )
  {
    if ( (int)sub_1800E1EFC(v3 + v2 + 12, v1 - (unsigned int)v3, 0LL) < 0 )
      return 0LL;
  }
  v4 = *(unsigned __int16 *)(v2 + 10);
  if ( (_WORD)v4 )
  {
    if ( (int)sub_1800E1EFC(v4 + v2 + 12, v1 - (unsigned int)v4, 0LL) < 0 )
      return 0LL;
  }
  if ( sub_1800E1ED0(v2)
    && ((v6 = ((unsigned __int64)*v5 - 24) >> 1, v5[10] >= (unsigned int)v6)
     || v5[11] >= (unsigned int)v6
     || (int)sub_1800E1E78(v5 + 12, (unsigned int)v6, 0LL) < 0
     || (v7 = v5[10], (_WORD)v7) && (int)sub_1800E1E78(&v5[v7 + 12], (unsigned int)(v6 - v7), 0LL) < 0
     || (v8 = v5[11], (_WORD)v8) && (int)sub_1800E1E78(&v5[v8 + 12], (unsigned int)(v6 - v8), 0LL) < 0) )
  {
    return 0LL;
  }
  else
  {
    return v5;
  }
}
