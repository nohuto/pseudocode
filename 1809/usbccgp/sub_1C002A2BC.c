/*
 * XREFs of sub_1C002A2BC @ 0x1C002A2BC
 * Callers:
 *     sub_1C0029F8C @ 0x1C0029F8C (sub_1C0029F8C.c)
 * Callees:
 *     sub_1C001492C @ 0x1C001492C (sub_1C001492C.c)
 */

__int64 __fastcall sub_1C002A2BC(__m128 *a1, __int64 a2, _WORD *a3, __int64 a4, int a5)
{
  int v5; // ebx
  unsigned __int64 v6; // rdx
  int v8; // eax
  int v9; // ecx
  __m128 *v10; // rax
  unsigned __int64 v11; // rdx
  __m128 *v12; // r10
  int v13; // eax
  __m128 *v14; // r10
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  __m128 *v17; // r10
  int v18; // eax
  unsigned __int64 v19; // rdx
  __m128 *v20; // rax
  __m128 *v22[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+80h] [rbp+20h] BYREF

  v5 = a5;
  v22[0] = a1;
  v6 = 1024LL;
  v23 = 1024LL;
  if ( !a5 )
  {
    v9 = -1073741595;
    goto LABEL_12;
  }
  if ( a5 <= 0 )
    return (unsigned int)-1073741595;
  if ( a5 <= 2 )
  {
    v8 = sub_1C001492C(a1, 0x400uLL, v22, &v23, 0, L"USB\\Class_%02x&SubClass_%02x&Prot_%02x");
    goto LABEL_9;
  }
  if ( a5 == 3 )
  {
    v8 = sub_1C001492C(a1, 0x400uLL, v22, &v23, 0, L"USB\\Class_%02x&SubClass_Modem&Prot_%02x");
    goto LABEL_9;
  }
  if ( a5 != 4 )
    return (unsigned int)-1073741595;
  v8 = sub_1C001492C(a1, 0x400uLL, v22, &v23, 0, L"USB\\Class_%02x&WPD_OBEX");
LABEL_9:
  v6 = v23;
  v9 = v8;
LABEL_12:
  if ( v9 < 0 )
    return (unsigned int)v9;
  if ( v6 <= 2 )
    return (unsigned int)-2147483643;
  v10 = v22[0];
  v11 = v6 - 2;
  v23 = v11;
  LOWORD(v22[0]->m128_f32[0]) = 0;
  v12 = (__m128 *)((char *)v10->m128_u64 + 2);
  v22[0] = (__m128 *)((char *)v10->m128_u64 + 2);
  if ( v5 <= 0 )
    goto LABEL_20;
  if ( v5 <= 2 )
  {
    v13 = sub_1C001492C(v12, v11, v22, &v23, 0, L"USB\\Class_%02x&SubClass_%02x");
    goto LABEL_19;
  }
  if ( v5 != 3 )
  {
LABEL_20:
    v14 = v10;
    v15 = v11 + 2;
    goto LABEL_21;
  }
  v13 = sub_1C001492C(v12, v11, v22, &v23, 0, L"USB\\Class_%02x&SubClass_Modem");
LABEL_19:
  v14 = v22[0];
  v9 = v13;
  v15 = v23;
LABEL_21:
  if ( v9 >= 0 )
  {
    if ( v15 <= 2 )
      return (unsigned int)-2147483643;
    v16 = v15 - 2;
    v14->m128_i16[0] = 0;
    v17 = (__m128 *)((char *)v14->m128_u64 + 2);
    v23 = v16;
    v22[0] = v17;
    if ( (unsigned int)(v5 - 1) > 3 )
    {
      v20 = (__m128 *)((char *)v17 - 2);
      v19 = v16 + 2;
    }
    else
    {
      v18 = sub_1C001492C(v17, v16, v22, &v23, 0, L"USB\\Class_%02x");
      v19 = v23;
      v9 = v18;
      v20 = v22[0];
    }
    if ( v9 >= 0 )
    {
      if ( v19 > 4 )
      {
        v20->m128_i32[0] = 0;
        *a3 = 1024 - (v19 - 4);
        return (unsigned int)v9;
      }
      return (unsigned int)-2147483643;
    }
  }
  return (unsigned int)v9;
}
