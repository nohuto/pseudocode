/*
 * XREFs of sub_18043D924 @ 0x18043D924
 * Callers:
 *     sub_1800E6B94 @ 0x1800E6B94 (sub_1800E6B94.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800FDAB0 @ 0x1800FDAB0 (sub_1800FDAB0.c)
 */

__int64 __fastcall sub_18043D924(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  _QWORD *v8; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v8 = (_QWORD *)sub_1800A0920(*a1, v7);
    if ( !sub_1800FDAB0(0LL, v8, a5) )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
