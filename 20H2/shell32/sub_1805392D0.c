/*
 * XREFs of sub_1805392D0 @ 0x1805392D0
 * Callers:
 *     sub_1805386B0 @ 0x1805386B0 (sub_1805386B0.c)
 *     sub_180538990 @ 0x180538990 (sub_180538990.c)
 *     sub_180538E00 @ 0x180538E00 (sub_180538E00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180532820 @ 0x180532820 (sub_180532820.c)
 *     sub_180538B20 @ 0x180538B20 (sub_180538B20.c)
 *     sub_180542190 @ 0x180542190 (sub_180542190.c)
 */

__int64 __fastcall sub_1805392D0(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v3; // rdx
  int v5; // edi
  IStream *v6; // rax
  IStream *v7; // rsi
  __int64 v8; // rdx

  v3 = (unsigned __int16 *)a1[26];
  v5 = -2147467259;
  if ( v3 && (a1[35] || a1[34]) )
  {
    v6 = sub_180538B20((__int64)a1, v3, a3, 0x1001u);
    v7 = v6;
    if ( v6 )
    {
      v8 = a1[35];
      if ( !v8 )
        v8 = a1[34];
      v5 = sub_180532820(v6, v8, a1[27]);
      ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
      if ( v5 >= 0 )
        return (unsigned int)sub_180542190(a1);
    }
  }
  return (unsigned int)v5;
}
