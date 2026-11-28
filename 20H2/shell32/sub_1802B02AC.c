/*
 * XREFs of sub_1802B02AC @ 0x1802B02AC
 * Callers:
 *     SHELL32_262 @ 0x1802B0A90 (SHELL32_262.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_1802B02AC(__int64 a1)
{
  _WORD *v2; // rax
  void *v3; // rbx

  v2 = sub_1801119B0(0x208uLL);
  v3 = v2;
  if ( v2 )
    sub_180055790(v2, 260LL, a1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    if ( !SHCreateThread(sub_1802B0330, v3, 0x28u, 0LL) )
      sub_180111ECC(v3);
  }
}
