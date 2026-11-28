/*
 * XREFs of sub_180234DCC @ 0x180234DCC
 * Callers:
 *     sub_180235200 @ 0x180235200 (sub_180235200.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802235E8 @ 0x1802235E8 (sub_1802235E8.c)
 *     sub_180234FA4 @ 0x180234FA4 (sub_180234FA4.c)
 */

char __fastcall sub_180234DCC(volatile signed __int32 **a1, __int64 a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  char result; // al

  v4 = (volatile signed __int32 *)sub_1801119B0(0x100uLL);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 1;
    sub_180234FA4(v4 + 2, a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  sub_1802235E8(a1);
  result = 1;
  *a1 = v5;
  return result;
}
