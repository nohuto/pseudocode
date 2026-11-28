/*
 * XREFs of sub_1C0031630 @ 0x1C0031630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C00162B4 @ 0x1C00162B4 (sub_1C00162B4.c)
 */

__int64 __fastcall sub_1C0031630(
        unsigned __int8 a1,
        __int64 a2,
        unsigned int a3,
        __m128 *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rbp
  unsigned int v11; // edi
  __int64 v12; // rax
  unsigned __int16 *v13; // r15
  unsigned int v14; // r14d
  unsigned int v15; // r12d
  char *v16; // rcx
  __int32 *v17; // rsi
  __int64 v18; // rcx
  __int128 v19; // xmm0
  __int64 v20; // rdi
  _DWORD *v21; // rcx
  int *v22; // r14
  bool v23; // zf
  unsigned __int64 v25; // [rsp+30h] [rbp-38h]
  char v26; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 <= 3u )
    return (unsigned int)-1073741808;
  if ( a1 > 5u )
  {
    if ( a1 <= 7u )
      return v7;
    if ( a1 == 8 )
    {
      v10 = a5;
      v11 = 0;
      v12 = a5;
      v13 = *(unsigned __int16 **)(a5 + 32);
      do
      {
        v12 = *(_QWORD *)(v12 + 16);
        ++v11;
      }
      while ( v12 );
      if ( v11 > 0x3F )
        return (unsigned int)-1073741811;
      v14 = 32 * v11 + 24;
      if ( v13 )
      {
        v15 = 32 * v11 + 24;
        v14 += *v13 + 2;
      }
      else
      {
        v15 = 0;
      }
      if ( v14 > a3 )
      {
        v7 = -1073741789;
        if ( a3 >= 4 )
        {
          a4->m128_i32[0] = v14;
          *v6 = 4;
        }
      }
      else
      {
        sub_1C00104C0(a4, 0, a3);
        a4->m128_i32[0] = v14;
        a4->m128_i32[2] = v15;
        a4[1].m128_i32[0] = v11;
        if ( v13 )
        {
          v16 = (char *)a4 + v15;
          *(_WORD *)v16 = *v13;
          sub_1C0010180((__m128i *)(v16 + 2), *((_QWORD *)v13 + 1), *v13);
        }
        if ( v11 )
        {
          v17 = &a4[2].m128_i32[2];
          v18 = v11;
          do
          {
            v19 = *(_OWORD *)*(_QWORD *)(v10 + 8);
            *v17 = 528384;
            v17 += 8;
            *((_OWORD *)v17 - 3) = v19;
            *(_BYTE *)(v10 + 41) = 0;
            *(_DWORD *)(v10 + 44) = 0;
            v10 = *(_QWORD *)(v10 + 16);
            --v18;
          }
          while ( v18 );
        }
        *v6 = v14;
      }
      return v7;
    }
    return (unsigned int)-1073741808;
  }
  v20 = a5;
  if ( !a5 )
    return (unsigned int)-1073741163;
  if ( a3 < 0x30 )
    return (unsigned int)-1073741811;
  do
  {
    v21 = *(_DWORD **)(v20 + 8);
    if ( *v21 == a4[1].m128_i32[2]
      && v21[1] == a4[1].m128_i32[3]
      && v21[2] == a4[2].m128_i32[0]
      && v21[3] == a4[2].m128_i32[1] )
    {
      break;
    }
    v20 = *(_QWORD *)(v20 + 16);
  }
  while ( v20 );
  if ( !v20 )
    return (unsigned int)-1073741163;
  if ( a1 == 5 )
  {
    v22 = (int *)(v20 + 44);
    *(_BYTE *)(v20 + 41) = 0;
    *(_DWORD *)(v20 + 44) = 0;
    *(_QWORD *)(v20 + 24) = 0LL;
  }
  else
  {
    v23 = dword_1C0025360 == 2;
    v25 = a4->m128_u64[1];
    *(_QWORD *)(v20 + 24) = v25;
    if ( v23 )
    {
      if ( !(unsigned int)((__int64 (__fastcall *)(__int64, char *, __int64, unsigned int **, __m128 *))qword_1C0025388)(
                            3LL,
                            &v26,
                            4LL,
                            &a6,
                            a4) )
        *(_BYTE *)(v20 + 41) = v26;
      v22 = (int *)(v20 + 44);
      v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, __m128 *))qword_1C0025388)(
             2LL,
             v20 + 44,
             4LL,
             &a6,
             a4);
    }
    else
    {
      v22 = (int *)(v20 + 44);
      *(_DWORD *)(v20 + 44) = HIDWORD(v25);
      *(_BYTE *)(v20 + 41) = BYTE2(v25);
    }
  }
  sub_1C00162B4(*(_QWORD *)(v20 + 8), *(_QWORD *)(v20 + 24), a1 != 5, *v22);
  return v7;
}
