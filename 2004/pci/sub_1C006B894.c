/*
 * XREFs of sub_1C006B894 @ 0x1C006B894
 * Callers:
 *     sub_1C00439A4 @ 0x1C00439A4 (sub_1C00439A4.c)
 *     sub_1C006BB80 @ 0x1C006BB80 (sub_1C006BB80.c)
 * Callees:
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C004F4F0 @ 0x1C004F4F0 (sub_1C004F4F0.c)
 */

__int64 __fastcall sub_1C006B894(__m128 *a1, __m128 **a2)
{
  PVOID v4; // rbx
  unsigned int v5; // r13d
  __m128 *v6; // r15
  __m128 *v7; // rdi
  unsigned __int64 v8; // rax
  __m128 *v9; // rcx
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int v14; // eax
  __int64 v15; // r13
  SIZE_T v16; // rdi
  __m128 *PoolWithTag; // rax
  char *i; // rdi
  unsigned __int64 v19; // rax
  __m128 *v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // r8
  char *v23; // rdi
  unsigned __int16 v24; // bx
  int Default; // eax
  int v26; // edx
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128 v29[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+60h] [rbp-A0h]

  v4 = 0LL;
  P[0] = 0LL;
  v5 = 0;
  v6 = 0LL;
  sub_1C000FAC0(v29, 0, 0x728uLL);
  if ( a1 && a2 )
  {
    *a2 = 0LL;
    v7 = a1;
    do
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        P[0] = 0LL;
      }
      if ( v7->m128_i32[0] == 1114202960 && (v8 = v7[9].m128_u64[0]) != 0 )
      {
        v9 = v29;
        v30 = *(_DWORD *)(v8 + 8);
        v29[0].m128_i32[0] = 1147757392;
      }
      else
      {
        v9 = v7;
      }
      v11 = sub_1C004F4F0((__int64)v9, (wchar_t **)P);
      if ( v11 < 0 )
      {
        if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
          goto LABEL_40;
        v24 = 10;
        goto LABEL_39;
      }
      if ( v7->m128_i32[0] == 1147757392 )
        v7 = (__m128 *)v7[9].m128_u64[0];
      else
        v7 = (__m128 *)v7[6].m128_u64[1];
      v4 = P[0];
      v13 = -1LL;
      do
        ++v13;
      while ( *((_WORD *)P[0] + v13) );
      v14 = v5 + v13;
      v5 = v14 + 1;
    }
    while ( v7 );
    v15 = v14;
    v16 = 2LL * (v14 + 1);
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, v16, 0x42696350u);
    v6 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v11 = -1073741670;
      goto LABEL_42;
    }
    sub_1C000FAC0(PoolWithTag, 0, v16);
    for ( i = (char *)v6 + 2 * v15; ; *(_WORD *)i = 35 )
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        P[0] = 0LL;
      }
      if ( a1->m128_i32[0] == 1114202960 && (v19 = a1[9].m128_u64[0]) != 0 )
      {
        v20 = v29;
        v30 = *(_DWORD *)(v19 + 8);
        v29[0].m128_i32[0] = 1147757392;
      }
      else
      {
        v20 = a1;
      }
      v11 = sub_1C004F4F0((__int64)v20, (wchar_t **)P);
      if ( v11 < 0 )
        break;
      if ( a1->m128_i32[0] == 1147757392 )
        a1 = (__m128 *)a1[9].m128_u64[0];
      else
        a1 = (__m128 *)a1[6].m128_u64[1];
      v4 = P[0];
      v21 = -1LL;
      do
        ++v21;
      while ( *((_WORD *)P[0] + v21) );
      v22 = 2LL * (unsigned int)v21;
      v23 = &i[-v22];
      sub_1C000F800(v23, (char *)P[0], v22);
      if ( !a1 )
      {
        *a2 = v6;
        v6 = 0LL;
        goto LABEL_42;
      }
      i = v23 - 2;
    }
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      v24 = 11;
LABEL_39:
      Default = imp_WppRecorderLogGetDefault(off_1C0034008, v10, v12);
      LOBYTE(v26) = 2;
      sub_1C0005CB8(Default, v26, 1, v24, (__int64)&unk_1C002CB18, v11);
    }
LABEL_40:
    v4 = P[0];
  }
  else
  {
    v11 = -1073741811;
  }
LABEL_42:
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x42696350u);
  return (unsigned int)v11;
}
