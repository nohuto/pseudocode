/*
 * XREFs of sub_180582864 @ 0x180582864
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_180582364 @ 0x180582364 (sub_180582364.c)
 *     sub_1805825E8 @ 0x1805825E8 (sub_1805825E8.c)
 * Callees:
 *     sub_1800B1EF4 @ 0x1800B1EF4 (sub_1800B1EF4.c)
 *     sub_1800B80DC @ 0x1800B80DC (sub_1800B80DC.c)
 */

__int64 __fastcall sub_180582864(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = sub_1800B1EF4(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v6;
      goto LABEL_8;
    }
LABEL_6:
    if ( v8 == 1 && sub_1800B80DC(*(const WCHAR **)(a1 + 24LL * v6 + 8), (const WCHAR *)*a3) )
      return a1 + 24LL * v6;
LABEL_8:
    v6 = (v6 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
