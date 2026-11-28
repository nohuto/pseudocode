/*
 * XREFs of sub_1800EB1FC @ 0x1800EB1FC
 * Callers:
 *     sub_1800EB158 @ 0x1800EB158 (sub_1800EB158.c)
 *     sub_1800EE630 @ 0x1800EE630 (sub_1800EE630.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18010386C @ 0x18010386C (sub_18010386C.c)
 */

_QWORD *__fastcall sub_1800EB1FC(LPCWSTR lpString, int a2, int a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // eax
  int v9; // esi
  unsigned __int64 v10; // rbp
  _WORD *v11; // rax

  v6 = sub_180040F50(0x18uLL);
  v7 = v6;
  if ( v6 )
    v6[2] = 0LL;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = lstrlenW(lpString);
    v7[2] = 0LL;
    v9 = v8;
    v10 = v8 + 1;
    if ( is_mul_ok(v10, 2uLL) && (v11 = LocalAlloc(0x40u, 2 * v10), (v7[2] = v11) != 0LL) )
    {
      sub_180055790(v11, v10, (__int64)lpString);
      *((_DWORD *)v7 + 3) = a3;
      *(_DWORD *)v7 = 1;
      *((_DWORD *)v7 + 1) = v9;
      *((_DWORD *)v7 + 2) = a2;
    }
    else
    {
      sub_18010386C(v7);
      return 0LL;
    }
  }
  return v7;
}
