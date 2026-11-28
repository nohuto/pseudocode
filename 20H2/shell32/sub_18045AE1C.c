/*
 * XREFs of sub_18045AE1C @ 0x18045AE1C
 * Callers:
 *     sub_18045E0EC @ 0x18045E0EC (sub_18045E0EC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802A8AA8 @ 0x1802A8AA8 (sub_1802A8AA8.c)
 *     sub_18045B2DC @ 0x18045B2DC (sub_18045B2DC.c)
 *     sub_18045D188 @ 0x18045D188 (sub_18045D188.c)
 */

__int64 __fastcall sub_18045AE1C(_QWORD *a1, __int128 *a2, __int64 *a3)
{
  unsigned int v3; // ebx
  LPVOID v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v11; // r10
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v7 = sub_1801119B0(0x30uLL);
  if ( v7 )
  {
    v8 = sub_18045B2DC(v7);
    v9 = *a3;
    v10 = *a2;
    v13 = v8;
    *(_QWORD *)(v8 + 40) = v9;
    *(_OWORD *)(v8 + 24) = v10;
    sub_1802A8AA8(v8);
    *a1 = v11;
    sub_18045D188(&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
