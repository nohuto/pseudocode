/*
 * XREFs of sub_1802FCD04 @ 0x1802FCD04
 * Callers:
 *     sub_1802FBCA0 @ 0x1802FBCA0 (sub_1802FBCA0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1802FC2D8 @ 0x1802FC2D8 (sub_1802FC2D8.c)
 */

__int64 __fastcall sub_1802FCD04(__int64 *a1, __int64 a2)
{
  unsigned int v4; // edi
  signed int i; // ebx
  _DWORD *v6; // rcx
  signed int v7; // eax

  v4 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)a1[16];
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    if ( *(_QWORD *)(sub_1800A0920((__int64)v6, i) + 160) == a2 )
      return (unsigned int)sub_1802FC2D8(a1, i);
  }
  return v4;
}
