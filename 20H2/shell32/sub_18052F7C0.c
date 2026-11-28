/*
 * XREFs of sub_18052F7C0 @ 0x18052F7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_18052E15C @ 0x18052E15C (sub_18052E15C.c)
 *     sub_18052FD60 @ 0x18052FD60 (sub_18052FD60.c)
 *     sub_1805303F0 @ 0x1805303F0 (sub_1805303F0.c)
 */

__int64 __fastcall sub_18052F7C0(__int64 a1, __int128 *a2, __int128 *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  unsigned __int64 v8; // rdi
  int v9; // ebx
  char *v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // xmm1_8
  __int128 v13; // xmm0
  __int64 v14; // xmm1_8
  HLOCAL hMem[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v17; // [rsp+40h] [rbp-68h] BYREF
  __int64 v18; // [rsp+50h] [rbp-58h]
  __int128 v19; // [rsp+60h] [rbp-48h] BYREF
  __int64 v20; // [rsp+70h] [rbp-38h]

  v7 = sub_1805303F0(a1, hMem);
  if ( v7 >= 0 )
  {
    v8 = SLODWORD(hMem[0]);
    if ( LODWORD(hMem[0]) )
    {
      hMem[0] = 0LL;
      if ( is_mul_ok(v8, 8uLL) )
      {
        v7 = sub_1800A6D5C(v6, 64, 8 * v8, hMem);
        if ( v7 >= 0 )
        {
          v9 = 0;
          if ( (int)v8 > 0 )
          {
            v10 = (char *)hMem[0];
            do
            {
              sub_18052FD60(a1, (unsigned int)v9++, v10);
              v10 += 8;
            }
            while ( v9 < (int)v8 );
          }
          v11 = *(_QWORD *)(a1 + 80);
          if ( v11 )
          {
            v12 = *((_QWORD *)a3 + 2);
            v17 = *a3;
            v13 = *a2;
            v18 = v12;
            v14 = *((_QWORD *)a2 + 2);
            v19 = v13;
            v20 = v14;
            v7 = sub_18052E15C(v11, (__int64)&v19, (__int64)&v17, (__int64)hMem[0], v8, 0);
          }
          else
          {
            v7 = -2147418113;
          }
          LocalFree(hMem[0]);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v7;
}
