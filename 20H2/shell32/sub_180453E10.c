/*
 * XREFs of sub_180453E10 @ 0x180453E10
 * Callers:
 *     sub_180453A78 @ 0x180453A78 (sub_180453A78.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180452A00 @ 0x180452A00 (sub_180452A00.c)
 *     sub_180452A2C @ 0x180452A2C (sub_180452A2C.c)
 *     sub_180453DE4 @ 0x180453DE4 (sub_180453DE4.c)
 */

__int64 __fastcall sub_180453E10(_QWORD *a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  unsigned int v6; // edi
  _QWORD *v8; // rax
  void *v9; // rdx
  void *v10; // [rsp+40h] [rbp+18h] BYREF
  void *v11; // [rsp+48h] [rbp+20h] BYREF

  sub_180453DE4((__int64)a1);
  v10 = 0LL;
  v4 = sub_1801119B0(0x70uLL);
  v11 = v4;
  v5 = v4;
  if ( v4 )
  {
    *v4 = *a2;
    v4[1] = a2[1];
    v4[2] = a2[2];
    v4[3] = a2[3];
    v4[4] = a2[4];
    v4[5] = a2[5];
    v4[6] = a2[6];
    v8 = sub_1801119B0(8uLL);
    v9 = v8;
    if ( v8 )
      *v8 = v5;
    else
      v9 = 0LL;
    v10 = v9;
    v6 = v9 == 0LL ? 0x8007000E : 0;
    if ( v9 )
    {
      a1[1] = v5;
      *a1 = v9;
      return v6;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  sub_180452A2C(&v10);
  sub_180452A00(&v11);
  return v6;
}
