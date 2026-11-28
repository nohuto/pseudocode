/*
 * XREFs of sub_180353300 @ 0x180353300
 * Callers:
 *     sub_1800FA8AC @ 0x1800FA8AC (sub_1800FA8AC.c)
 * Callees:
 *     sub_1800FBF10 @ 0x1800FBF10 (sub_1800FBF10.c)
 *     sub_1800FC0DC @ 0x1800FC0DC (sub_1800FC0DC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180350434 @ 0x180350434 (sub_180350434.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180353300(PCWSTR pszSrch, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  LPVOID v6; // rax
  _QWORD *v7; // rbx
  PWSTR v8; // rax

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0xF0uLL);
  if ( v6 )
    v7 = (_QWORD *)sub_1800FC0DC((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    *(_DWORD *)v7 = 1;
    v8 = StrDupW(pszSrch);
    v7[1] = v8;
    if ( v8 && (v5 = sub_1800FBF10((__int64)v7), v5 >= 0) )
      *a3 = v7;
    else
      sub_180350434(v7);
  }
  return (unsigned int)v5;
}
