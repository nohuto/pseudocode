/*
 * XREFs of sub_1803CEDF4 @ 0x1803CEDF4
 * Callers:
 *     sub_1803CEAC4 @ 0x1803CEAC4 (sub_1803CEAC4.c)
 * Callees:
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 */

__int64 __fastcall sub_1803CEDF4(PCSTR pszSrc, PWSTR *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // edi

  v4 = MultiByteToWideChar(0, 0, pszSrc, -1, 0LL, 0) + 1;
  v6 = sub_1800A6EE0(v5, 1u, v4, a2);
  if ( v6 >= 0 )
    SHAnsiToUnicode(pszSrc, *a2, v4);
  return (unsigned int)v6;
}
