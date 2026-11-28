/*
 * XREFs of sub_1803F4D50 @ 0x1803F4D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 */

__int64 __fastcall sub_1803F4D50(__int64 a1, const WCHAR *a2)
{
  int v3; // eax
  unsigned int v4; // edx

  v3 = sub_1800A6FD0((volatile __int64 *)(a1 + 88), a2);
  v4 = 0;
  if ( v3 )
    *(_DWORD *)(a1 + 56) |= 4u;
  else
    return (unsigned int)-2147024882;
  return v4;
}
