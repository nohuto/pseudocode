/*
 * XREFs of sub_1C0040528 @ 0x1C0040528
 * Callers:
 *     sub_1C0040240 @ 0x1C0040240 (sub_1C0040240.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0040528(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v5; // al
  __int64 v7; // rbp
  __int16 v8; // cx
  ULONGLONG v11; // rcx
  __m128 *PoolWithTag; // rax
  void *v13; // rcx
  SIZE_T v14; // r13
  char *v15; // rax
  char *v16; // r12
  __int64 v17; // [rsp+20h] [rbp-68h] BYREF
  int v18; // [rsp+28h] [rbp-60h]

  v5 = 0;
  v7 = a4;
  v8 = *(_WORD *)(a3 + 2);
  v17 = 0LL;
  v18 = 0;
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)a5 = 1;
    if ( *(_DWORD *)(a3 + 8) <= 0xFFu )
      v5 = *(_BYTE *)(a3 + 8);
    *(_BYTE *)(a1 + 908) = v5;
    return 0LL;
  }
  if ( *(_DWORD *)a2 >= a4 + 1 )
  {
    if ( *(_DWORD *)(88LL * a4 + a2 + 8) != 3 )
      return 3221225485LL;
    if ( (v8 & 4) != 0 )
      *(_BYTE *)(a5 + 5) = 1;
    if ( *(_DWORD *)(a1 + 1040) == 2 )
    {
      *(_DWORD *)a5 = 2;
      v11 = *(unsigned __int8 *)(a3 + 6);
      *(_OWORD *)(a5 + 16) = *(_OWORD *)(a2 + 8);
      *(_OWORD *)(a5 + 32) = *(_OWORD *)(a2 + 24);
      *(_OWORD *)(a5 + 48) = *(_OWORD *)(a2 + 40);
      *(_OWORD *)(a5 + 64) = *(_OWORD *)(a2 + 56);
      *(_OWORD *)(a5 + 80) = *(_OWORD *)(a2 + 72);
      *(_QWORD *)(a5 + 96) = *(_QWORD *)(a2 + 88);
      *(_BYTE *)(a5 + 8) = RtlFindMostSignificantBit(v11);
      return 0LL;
    }
    if ( *(_DWORD *)(a1 + 1040) != 3 )
      return 3221225485LL;
    if ( a4 < *(_DWORD *)a2 )
    {
      *(_DWORD *)a5 = 3;
      if ( a4 )
        goto LABEL_10;
      PoolWithTag = *(__m128 **)(a5 + 32);
      if ( !PoolWithTag )
      {
        PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 4LL * *(unsigned int *)(a1 + 1044), 0x42696350u);
        if ( !PoolWithTag )
          return 3221225626LL;
        *(_QWORD *)(a5 + 32) = PoolWithTag;
      }
      sub_1C000FAC0(PoolWithTag, 0, 4LL * *(unsigned int *)(a1 + 1044));
      v13 = *(void **)(a5 + 40);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0x42696350u);
        *(_QWORD *)(a5 + 40) = 0LL;
      }
      v14 = (unsigned int)(88 * *(_DWORD *)a2 + 8);
      v15 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x42696350u);
      v16 = v15;
      if ( v15 )
      {
        sub_1C000F800(v15, (char *)a2, (unsigned int)v14);
        *(_QWORD *)(a5 + 40) = v16;
        sub_1C000AB60(a1, (unsigned __int8 *)&v17, *(unsigned __int8 *)(a1 + 57), 0xCu);
        *(_DWORD *)(a5 + 12) = HIDWORD(v17) & 0xFFFFFFF8;
        *(_BYTE *)(a5 + 8) = BYTE4(v17) & 7;
LABEL_10:
        *(_DWORD *)(a5 + 24) = v7 + 1;
        if ( (unsigned int)v7 < *(_DWORD *)(a1 + 1044) )
          *(_DWORD *)(*(_QWORD *)(a5 + 32) + 4 * v7) = v7;
        return 0LL;
      }
      return 3221225626LL;
    }
  }
  return 3221225993LL;
}
