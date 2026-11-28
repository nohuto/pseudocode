/*
 * XREFs of sub_1801024D8 @ 0x1801024D8
 * Callers:
 *     sub_180102310 @ 0x180102310 (sub_180102310.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_18010823C @ 0x18010823C (sub_18010823C.c)
 */

__int64 __fastcall sub_1801024D8(__int64 *a1, __int64 a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v6 = sub_1800A0920(*a1, v5);
    if ( !(unsigned int)sub_18010823C(a2, v6, 0LL) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
