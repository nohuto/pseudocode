/*
 * XREFs of sub_1801E3D7C @ 0x1801E3D7C
 * Callers:
 *     sub_1801E3764 @ 0x1801E3764 (sub_1801E3764.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 * Callees:
 *     sub_1800BC740 @ 0x1800BC740 (sub_1800BC740.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall sub_1801E3D7C(__int64 a1, __int64 a2)
{
  _BYTE *result; // rax
  void **v4; // rax
  void *v5; // rdi

  result = *(_BYTE **)a1;
  if ( **(_BYTE **)a1 )
  {
    v4 = *(void ***)(a1 + 8);
    v5 = *v4;
    *v4 = 0LL;
    if ( v5 )
    {
      sub_1800BC740((__int64)v5, a2);
      sub_180111ECC(v5);
    }
    return (_BYTE *)UxTheme_135(**(unsigned int **)(a1 + 16));
  }
  return result;
}
