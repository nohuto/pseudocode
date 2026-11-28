/*
 * XREFs of sub_18050F158 @ 0x18050F158
 * Callers:
 *     sub_180205680 @ 0x180205680 (sub_180205680.c)
 * Callees:
 *     SHELL32_95 @ 0x1800385A0 (SHELL32_95.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 */

__int64 __fastcall sub_18050F158(__int64 a1, __int64 a2)
{
  const ITEMIDLIST *v2; // rbp
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  void *v6; // rsi
  __int64 v7; // rax
  void *v8; // rdi
  unsigned int v9; // ebx

  v2 = (const ITEMIDLIST *)a2;
  v3 = (const ITEMIDLIST *)a1;
  v4 = SHELL32_95(a1, a2);
  v6 = (void *)v4;
  if ( v4 )
    v3 = (const ITEMIDLIST *)v4;
  v7 = SHELL32_95((__int64)v2, v5);
  v8 = (void *)v7;
  if ( v7 )
    v2 = (const ITEMIDLIST *)v7;
  v9 = ILIsEqual(v3, v2);
  CoTaskMemFree(v6);
  CoTaskMemFree(v8);
  return v9;
}
