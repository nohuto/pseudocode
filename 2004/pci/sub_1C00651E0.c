/*
 * XREFs of sub_1C00651E0 @ 0x1C00651E0
 * Callers:
 *     sub_1C0064834 @ 0x1C0064834 (sub_1C0064834.c)
 * Callees:
 *     sub_1C001E4C0 @ 0x1C001E4C0 (sub_1C001E4C0.c)
 *     sub_1C001F27C @ 0x1C001F27C (sub_1C001F27C.c)
 *     sub_1C00659A8 @ 0x1C00659A8 (sub_1C00659A8.c)
 *     sub_1C00659EC @ 0x1C00659EC (sub_1C00659EC.c)
 */

void __fastcall sub_1C00651E0(int a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v6; // esi
  unsigned int v7; // r14d
  unsigned __int64 i; // rdx
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // r14
  unsigned __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  _DWORD *v14; // [rsp+78h] [rbp+48h] BYREF

  v14 = 0LL;
  v3 = a3;
  if ( (*(_BYTE *)(a3 + 1400) & 2) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 1628) & 1) != 0 )
    {
      sub_1C001E4C0(a3 + 1576, 1, &v14);
      v13 = 0LL;
      for ( i = 0LL; ; i = v12 + v9 )
      {
        v10 = sub_1C001F27C(v14, i, &v13, 0);
        v12 = v10;
        if ( !v10 )
          break;
        v9 = v13;
        LOBYTE(v11) = 1;
        if ( (int)sub_1C00659A8(a1, (unsigned int)&v13, v11, v10, 0LL, 0) < 0 )
          goto LABEL_11;
        sub_1C00659EC(a2, (unsigned int)v9, (unsigned int)(v12 + v9 - 1));
        v13 = v12 + v9;
      }
    }
    else
    {
      v6 = *(unsigned __int8 *)(a3 + 1088);
      v7 = *(unsigned __int8 *)(a3 + 1089);
      LOBYTE(a3) = 1;
      LODWORD(v13) = v6;
      if ( (int)sub_1C00659A8(a1, (unsigned int)&v13, a3, v7 - v6 + 1, 0LL, 0) < 0 )
LABEL_11:
        KeBugCheckEx(0xA1u, *(unsigned int *)(v3 + 28), *(unsigned int *)(v3 + 32), a2, 0LL);
      sub_1C00659EC(a2, v6, v7);
    }
  }
}
