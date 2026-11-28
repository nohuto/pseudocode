/*
 * XREFs of sub_1801BCB30 @ 0x1801BCB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 */

__int64 __fastcall sub_1801BCB30(__int64 a1, const WCHAR *a2)
{
  int v3; // eax
  unsigned int v4; // edx

  v3 = sub_1800A6FD0((volatile __int64 *)(a1 + 64), a2);
  v4 = 0;
  if ( v3 )
    *(_DWORD *)(a1 + 28) |= 0x80u;
  else
    return (unsigned int)-2147024882;
  return v4;
}
