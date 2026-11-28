/*
 * XREFs of sub_1C0020BA8 @ 0x1C0020BA8
 * Callers:
 *     sub_1C0020DFC @ 0x1C0020DFC (sub_1C0020DFC.c)
 * Callees:
 *     sub_1C0020110 @ 0x1C0020110 (sub_1C0020110.c)
 *     sub_1C00202BC @ 0x1C00202BC (sub_1C00202BC.c)
 *     sub_1C0020450 @ 0x1C0020450 (sub_1C0020450.c)
 *     sub_1C00204E4 @ 0x1C00204E4 (sub_1C00204E4.c)
 *     sub_1C00205B4 @ 0x1C00205B4 (sub_1C00205B4.c)
 *     sub_1C002062C @ 0x1C002062C (sub_1C002062C.c)
 *     sub_1C002073C @ 0x1C002073C (sub_1C002073C.c)
 *     sub_1C0020FD4 @ 0x1C0020FD4 (sub_1C0020FD4.c)
 */

char __fastcall sub_1C0020BA8(unsigned __int64 a1, __int64 a2)
{
  char v2; // di
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  bool v14; // zf
  __int64 v15; // rcx
  __m128 **v16; // rdx
  __m128 *v17; // rax
  char v18; // [rsp+48h] [rbp+28h] BYREF
  __m128 *v19; // [rsp+50h] [rbp+30h] BYREF

  v2 = 0;
  v18 = 0;
  v19 = 0LL;
  if ( !*(_DWORD *)(a2 + 16) )
    return 0;
  sub_1C0020FD4(a1, a2, &v19, &v18);
  if ( v18 )
    goto LABEL_22;
  v6 = *(_DWORD *)(a1 + 8);
  if ( !v6 )
  {
    v14 = *(_DWORD *)(a2 + 16) == 1;
    v19 = 0LL;
    if ( !v14 )
      return v2;
    *(_DWORD *)(a1 + 8) = 1;
LABEL_22:
    if ( v19 )
    {
      v15 = *(_QWORD *)(a1 + 16) + 8LL;
      v16 = *(__m128 ***)(*(_QWORD *)(a1 + 16) + 16LL);
      if ( *v16 != (__m128 *)v15 )
        __fastfail(3u);
      v17 = v19;
      v2 = 1;
      v19->m128_u64[0] = v15;
      v17->m128_u64[1] = (unsigned __int64)v16;
      *v16 = v17;
      *(_QWORD *)(v15 + 8) = v17;
    }
    return v2;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    sub_1C0020110(a1, a2, (__int64 *)&v19);
    goto LABEL_22;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    sub_1C002062C(a1, a2, &v19);
    goto LABEL_22;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 2;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 == 1 )
              sub_1C00204E4(a1, a2, (__int64 *)&v19);
          }
          else
          {
            sub_1C002073C(a1, a2, &v19);
          }
        }
        else
        {
          sub_1C00202BC(a1, a2, &v19);
        }
      }
      else
      {
        sub_1C00205B4(a1, a2, (__int64 *)&v19);
      }
    }
    else
    {
      sub_1C0020450(a1, a2, &v19);
    }
    goto LABEL_22;
  }
  return v2;
}
