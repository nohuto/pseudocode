/*
 * XREFs of sub_1801F8A98 @ 0x1801F8A98
 * Callers:
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 */

__int64 __fastcall sub_1801F8A98(PCWSTR pwszSrc, void **a2)
{
  int v4; // eax
  unsigned int v5; // esi
  SIZE_T v6; // rax
  int v7; // ebx

  v4 = WideCharToMultiByte(0, 0, pwszSrc, -1, 0LL, 0, 0LL, 0LL);
  *a2 = 0LL;
  v5 = v4 + 1;
  v6 = (unsigned int)(v4 + 1);
  if ( is_mul_ok(v5, 1uLL) )
  {
    v7 = sub_1800A6F0C(v5, 1, v6, a2);
    if ( v7 >= 0 )
      SHUnicodeToAnsi(pwszSrc, (PSTR)*a2, v5);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
