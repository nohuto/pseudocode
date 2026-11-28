/*
 * XREFs of sub_1801EAB94 @ 0x1801EAB94
 * Callers:
 *     sub_18012A610 @ 0x18012A610 (sub_18012A610.c)
 *     sub_1801F6B80 @ 0x1801F6B80 (sub_1801F6B80.c)
 *     sub_180477F98 @ 0x180477F98 (sub_180477F98.c)
 *     sub_180478BB0 @ 0x180478BB0 (sub_180478BB0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1801DE76C @ 0x1801DE76C (sub_1801DE76C.c)
 */

_WORD *__fastcall sub_1801EAB94(_WORD *pv, int a2, const WCHAR *a3)
{
  _WORD *v6; // rdi
  int v7; // eax
  char v8; // bp
  int v9; // r13d
  unsigned int v10; // r14d
  _WORD *v11; // rax
  void *v12; // rbx

  v6 = 0LL;
  v7 = lstrlenW(a3);
  v8 = 0;
  v9 = v7;
  v10 = 2 * v7 + 12;
  if ( v10 > 0xFFFF )
    goto LABEL_6;
  v11 = LocalAlloc(0x40u, (unsigned __int16)(2 * v7 + 12));
  v12 = v11;
  if ( !v11 )
    goto LABEL_6;
  *v11 = v10;
  *((_DWORD *)v11 + 1) = a2;
  v11[4] = 2;
  if ( (int)sub_180055790(v11 + 5, v9 + 1, (__int64)a3) >= 0 )
  {
    v8 = 1;
    v6 = sub_1801DE76C(pv, v12);
  }
  LocalFree(v12);
  if ( !v8 )
LABEL_6:
    CoTaskMemFree(pv);
  return v6;
}
