/*
 * XREFs of sub_1800F9754 @ 0x1800F9754
 * Callers:
 *     sub_1800F9700 @ 0x1800F9700 (sub_1800F9700.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800FDAB0 @ 0x1800FDAB0 (sub_1800FDAB0.c)
 */

__int64 __fastcall sub_1800F9754(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v8 = sub_1800A0920(*a1, v7);
    if ( !(unsigned int)sub_1800FDAB0(0LL, v8, a5) )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
