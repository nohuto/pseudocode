/*
 * XREFs of sub_18028E3FC @ 0x18028E3FC
 * Callers:
 *     sub_18028DD20 @ 0x18028DD20 (sub_18028DD20.c)
 *     sub_180291418 @ 0x180291418 (sub_180291418.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_180290C28 @ 0x180290C28 (sub_180290C28.c)
 *     sub_180291364 @ 0x180291364 (sub_180291364.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028E3FC(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12[2]; // [rsp+28h] [rbp-10h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  if ( !a1[5] )
    goto LABEL_7;
  v6 = 0LL;
  v7 = a1[4];
  while ( *(_DWORD *)(v7 + 16 * v6) )
  {
    v5 = (unsigned int)(v5 + 1);
    v6 = (unsigned int)v5;
    if ( (unsigned __int64)(unsigned int)v5 >= a1[5] )
      goto LABEL_7;
  }
  v8 = sub_180291364(a1, v5, &xmmword_1805F52E0);
  if ( v8 == -2147023741 )
  {
LABEL_7:
    v12[0] = 0LL;
    v8 = 0;
    v9 = a1[5];
    if ( v9 != a1[7] || (v8 = sub_180290C28(a1 + 4, v9 + 1), v8 >= 0) )
    {
      v10 = a1[4] + 16 * a1[5]++;
      if ( v10 )
      {
        *(_DWORD *)v10 = 0;
        *(_BYTE *)(v10 + 4) = 0;
        sub_18028D3C8((__int64 *)(v10 + 8), v12);
      }
    }
    if ( v8 >= 0 )
      v8 = sub_180291364(a1, (unsigned int)a1[5] - 1, &xmmword_1805F52E0);
    sub_1800E2310(v12);
  }
  return (unsigned int)v8;
}
