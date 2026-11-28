/*
 * XREFs of sub_1800FF26C @ 0x1800FF26C
 * Callers:
 *     sub_1800E59E0 @ 0x1800E59E0 (sub_1800E59E0.c)
 *     sub_18043DB4C @ 0x18043DB4C (sub_18043DB4C.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800FDAB0 @ 0x1800FDAB0 (sub_1800FDAB0.c)
 */

__int64 __fastcall sub_1800FF26C(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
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
