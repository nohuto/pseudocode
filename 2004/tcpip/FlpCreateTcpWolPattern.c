/*
 * XREFs of FlpCreateTcpWolPattern @ 0x1C019F474
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1C01A18C0 (FlpSetDirectTcpPattern.c)
 * Callees:
 *     FlpInitializeWolPattern @ 0x1C00844F4 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C01A5AD0 (FlpAddEthernetHeaderPatternAndMask.c)
 */

__int64 __fastcall FlpCreateTcpWolPattern(__int64 a1, __int16 *a2, ULONG *a3, ULONG **a4)
{
  __int16 v4; // r12
  __int64 v7; // rax
  unsigned int v8; // r14d
  ULONG v9; // esi
  ULONG v10; // r13d
  ULONG *PoolWithTagPriority; // rax
  ULONG *v12; // r15
  int v13; // r9d
  __int64 v14; // rax
  unsigned __int16 v15; // cx
  int v16; // edx
  __int64 v17; // rbx
  __int64 v18; // rbx
  _WORD *v19; // rbx
  int v20; // eax
  ULONG v21; // esi
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-10h] BYREF
  __int64 v24; // [rsp+90h] [rbp+40h] BYREF
  ULONG *v25; // [rsp+A0h] [rbp+50h]
  ULONG **v26; // [rsp+A8h] [rbp+58h]

  v26 = a4;
  v25 = a3;
  v4 = *a2;
  v7 = 2LL * (*a2 & 1);
  v8 = 0;
  v24 = 0LL;
  v9 = 0;
  v10 = (unsigned __int8)byte_1C020193A[8 * v7] + *(unsigned __int8 *)(a1 + 984) + 20;
  BitMapHeader = 0LL;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   v10 + (((v10 + 31) >> 3) & 0x1FFFFFFC) + 196,
                                   0x676E6C46u,
                                   LowPoolPriority);
  v12 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority, v10, &BitMapHeader, &v24);
    *((_WORD *)v12 + 8) = a2[34];
    memmove((char *)v12 + 18, a2 + 35, (unsigned __int16)a2[34]);
    if ( *(_DWORD *)(a1 + 216) )
    {
      v18 = v24;
    }
    else
    {
      v14 = a1 + 1300;
      v15 = 2048;
      if ( v4 != 2 )
        v15 = -31011;
      v16 = *(unsigned __int8 *)(a1 + 984);
      v17 = v24;
      v9 = FlpAddEthernetHeaderPatternAndMask(0, v16, v15, v13, v14, &BitMapHeader, v24);
      v18 = v9 + v17;
    }
    if ( v4 == 2 )
    {
      *(_BYTE *)v18 = 69;
      RtlSetBits(&BitMapHeader, v9, 1u);
      *(_BYTE *)(v18 + 9) = 6;
      RtlSetBits(&BitMapHeader, v9 + 9, 1u);
      if ( !*((_BYTE *)a2 + 204) )
      {
        *(_DWORD *)(v18 + 12) = *((_DWORD *)a2 + 5);
        RtlSetBits(&BitMapHeader, v9 + 12, 4u);
      }
      *(_DWORD *)(v18 + 16) = *((_DWORD *)a2 + 1);
      RtlSetBits(&BitMapHeader, v9 + 16, 4u);
      v19 = (_WORD *)(v18 + 20);
      v20 = 20;
    }
    else
    {
      *(_DWORD *)v18 = 96;
      RtlSetBits(&BitMapHeader, v9, 1u);
      *(_BYTE *)(v18 + 6) = 6;
      RtlSetBits(&BitMapHeader, v9 + 6, 1u);
      if ( !*((_BYTE *)a2 + 204) )
      {
        *(_OWORD *)(v18 + 8) = *(_OWORD *)(a2 + 10);
        RtlSetBits(&BitMapHeader, v9 + 8, 0x10u);
      }
      *(_OWORD *)(v18 + 24) = *(_OWORD *)(a2 + 2);
      RtlSetBits(&BitMapHeader, v9 + 24, 0x10u);
      v19 = (_WORD *)(v18 + 40);
      v20 = 40;
    }
    v21 = v20 + v9;
    if ( !*((_BYTE *)a2 + 204) )
    {
      *v19 = a2[19];
      RtlSetBits(&BitMapHeader, v21, 2u);
      v19[1] = a2[18];
      RtlSetBits(&BitMapHeader, v21 + 2, 2u);
    }
    *v25 = v10;
    *v26 = v12;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
