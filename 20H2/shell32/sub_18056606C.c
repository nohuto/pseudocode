/*
 * XREFs of sub_18056606C @ 0x18056606C
 * Callers:
 *     sub_180500CF4 @ 0x180500CF4 (sub_180500CF4.c)
 * Callees:
 *     sub_1805653D0 @ 0x1805653D0 (sub_1805653D0.c)
 *     sub_180565434 @ 0x180565434 (sub_180565434.c)
 *     sub_1805655E8 @ 0x1805655E8 (sub_1805655E8.c)
 *     sub_180565A00 @ 0x180565A00 (sub_180565A00.c)
 *     sub_180565E34 @ 0x180565E34 (sub_180565E34.c)
 */

char __fastcall sub_18056606C(LPCWSTR lpSrc, int a2, const WCHAR *a3)
{
  char v3; // bl
  _DWORD *v7; // rax
  _DWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( a3 && *a3 )
  {
    if ( sub_180565434(lpSrc) )
      v7 = sub_180565A00(lpSrc);
    else
      v7 = sub_1805655E8(lpSrc, a2);
    v9 = v7;
    if ( v7 )
    {
      v3 = sub_180565E34((__int64)v7, a3);
      sub_1805653D0(&v9);
    }
  }
  return v3;
}
