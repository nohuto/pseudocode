/*
 * XREFs of sub_18051FE84 @ 0x18051FE84
 * Callers:
 *     sub_1804ABB10 @ 0x1804ABB10 (sub_1804ABB10.c)
 * Callees:
 *     sub_18003578C @ 0x18003578C (sub_18003578C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801202B8 @ 0x1801202B8 (sub_1801202B8.c)
 *     sub_1804851A4 @ 0x1804851A4 (sub_1804851A4.c)
 *     sub_180485CE8 @ 0x180485CE8 (sub_180485CE8.c)
 *     sub_18051FFA4 @ 0x18051FFA4 (sub_18051FFA4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18051FE84(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v7; // rsi
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  LPVOID v17; // [rsp+70h] [rbp+20h] BYREF

  v16 = -2LL;
  v7 = a5;
  *a5 = 0LL;
  v17 = 0LL;
  v8 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &v17);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    v8 = sub_18051FFA4(v17, a2, v9, &v14);
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v8 = sub_1804851A4(v17, v14, (HBITMAP *)&v13, v10);
      if ( v8 >= 0 )
      {
        LODWORD(v15) = a3;
        HIDWORD(v15) = a3;
        a5 = 0LL;
        v8 = sub_180485CE8(v17, v13, v15, v11, (HBITMAP *)&a5);
        if ( v8 >= 0 )
          v8 = sub_18003578C(a3, a5, v7);
        sub_1801202B8((void **)&a5);
      }
      sub_1801202B8((void **)&v13);
    }
    sub_1800E2310(&v14);
  }
  sub_1800E2310((__int64 *)&v17);
  return (unsigned int)v8;
}
