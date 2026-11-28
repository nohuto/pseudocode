/*
 * XREFs of sub_1802AAA28 @ 0x1802AAA28
 * Callers:
 *     SHELL32_881 @ 0x1802AB590 (SHELL32_881.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1802AAA28(__int64 a1, unsigned int a2, const void *a3, unsigned int a4, void *Src)
{
  unsigned __int64 v6; // rdi
  __int64 v8; // rsi
  bool v9; // zf
  void *v10; // rax
  void *v11; // rax

  v6 = a4;
  v8 = a2;
  if ( *(_QWORD *)(a1 + 16) || *(_QWORD *)(a1 + 32) || *(_QWORD *)(a1 + 40) )
    return 1LL;
  if ( a2 )
    v9 = a3 == 0LL;
  else
    v9 = a4 == 0;
  if ( v9 || a4 && !Src )
    return 2147942487LL;
  if ( a2 )
  {
    v10 = sub_180040F50(saturated_mul(a2, 0x10uLL));
    *(_QWORD *)(a1 + 32) = v10;
    if ( !v10 )
      return 2147942414LL;
    memcpy(v10, a3, 16 * v8);
  }
  *(_DWORD *)(a1 + 24) = v8;
  if ( (_DWORD)v6 )
  {
    v11 = sub_180040F50(saturated_mul(v6, 0x10uLL));
    *(_QWORD *)(a1 + 40) = v11;
    if ( !v11 )
      return 2147942414LL;
    memcpy(v11, Src, 16 * v6);
  }
  *(_DWORD *)(a1 + 28) = v6;
  return 0LL;
}
