/*
 * XREFs of sub_1804C29E0 @ 0x1804C29E0
 * Callers:
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void **__fastcall sub_1804C29E0(void **a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  void *v8; // rax
  _QWORD *v9; // rax
  void *v10; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = sub_1801119B0(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    if ( a2 )
    {
      *v6 = a2;
      v6[2] = *(_QWORD *)(a2 + 8);
    }
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *a1;
  *a1 = v7;
  if ( v8 )
    sub_180111ECC(v8);
  v9 = sub_1801119B0(8uLL);
  if ( v9 )
    *v9 = a3;
  v10 = a1[1];
  a1[1] = v9;
  if ( v10 )
    sub_180111ECC(v10);
  return a1;
}
