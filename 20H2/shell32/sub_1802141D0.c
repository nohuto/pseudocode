/*
 * XREFs of sub_1802141D0 @ 0x1802141D0
 * Callers:
 *     sub_1802182C0 @ 0x1802182C0 (sub_1802182C0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_18020F9B8 @ 0x18020F9B8 (sub_18020F9B8.c)
 */

__int64 __fastcall sub_1802141D0(__int64 *a1, _QWORD *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  _QWORD *v6; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v6 = (_QWORD *)sub_1800A0920(*a1, v5);
    if ( !(unsigned int)sub_18020F9B8(a2, v6) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
