/*
 * XREFs of sub_180314F18 @ 0x180314F18
 * Callers:
 *     sub_1803098C0 @ 0x1803098C0 (sub_1803098C0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180314F18(_QWORD *a1)
{
  __int64 v1; // r10
  int v2; // edx
  __int64 v3; // r8
  _QWORD *v4; // r9
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[23];
  v2 = 0;
  v3 = (int)v1;
  if ( (int)v1 > 0 )
  {
    v4 = (_QWORD *)a1[22];
    do
    {
      v5 = v2 + 1;
      if ( *v4 )
        v5 = v2;
      v2 = v5;
      ++v4;
      --v3;
    }
    while ( v3 );
  }
  v6 = a1[19];
  if ( (int)v6 > v2 )
  {
    v7 = (unsigned int)(v6 - v2);
    if ( (int)v7 < 10 )
      v7 = 10LL;
    v8 = a1 + 22;
    sub_1801C0D84((__int64)(a1 + 22), (int)v7 + (int)v1);
    v11 = 0LL;
    do
    {
      v9 = v8[1];
      if ( v9 != v8[3] || (int)sub_1801C0D84((__int64)v8, v9 + 1) >= 0 )
      {
        v10 = (__int64 *)(*v8 + 8 * v8[1]++);
        if ( v10 )
          sub_18028D3C8(v10, &v11);
      }
      sub_1800E2310(&v11);
      --v7;
    }
    while ( v7 );
  }
}
