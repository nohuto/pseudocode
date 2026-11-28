/*
 * XREFs of sub_180229880 @ 0x180229880
 * Callers:
 *     sub_18044CAC0 @ 0x18044CAC0 (sub_18044CAC0.c)
 * Callees:
 *     sub_18007C7A0 @ 0x18007C7A0 (sub_18007C7A0.c)
 *     sub_18007C82C @ 0x18007C82C (sub_18007C82C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180229880(__int64 a1, unsigned int a2, unsigned int a3, void **a4)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v8 = sub_1801119B0(0x38uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 4) = 1;
    *v8 = off_180590D48;
    v8[1] = off_180590D20;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_18007C82C((__int64)v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_180596F30, &stru_18060DA80, a4);
    sub_18007C7A0((volatile signed __int32 *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
