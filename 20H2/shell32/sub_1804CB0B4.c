/*
 * XREFs of sub_1804CB0B4 @ 0x1804CB0B4
 * Callers:
 *     sub_1804C88E8 @ 0x1804C88E8 (sub_1804C88E8.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804C5BE0 @ 0x1804C5BE0 (sub_1804C5BE0.c)
 *     sub_1804CA468 @ 0x1804CA468 (sub_1804CA468.c)
 */

__int64 __fastcall sub_1804CB0B4(__int64 a1, __int64 a2, void *a3, __int64 a4, void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  int v10; // edi

  v8 = sub_1801119B0(0x270uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    *v8 = off_1805CD268;
    v8[2] = off_1805CD298;
    *((_DWORD *)v8 + 6) = 1;
    v8[77] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_1804CA468((__int64)v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_1805ACCC0, &stru_1805F3F88, ppv);
    sub_1804C5BE0((__int64)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
