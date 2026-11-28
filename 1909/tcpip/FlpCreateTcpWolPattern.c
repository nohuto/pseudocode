/*
 * XREFs of FlpCreateTcpWolPattern @ 0x1C01AFCAC
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1C01B1374 (FlpSetDirectTcpPattern.c)
 * Callees:
 *     FlpInitializeWolPattern @ 0x1C008D448 (FlpInitializeWolPattern.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00CB498 (FlpAddEthernetHeaderPatternAndMask.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 */

__int64 __fastcall FlpCreateTcpWolPattern(__int64 a1, __int16 *a2, ULONG *a3, ULONG **a4)
{
  __int16 v4; // r12
  unsigned int v7; // r14d
  ULONG v8; // esi
  ULONG v9; // r13d
  ULONG *PoolWithTagPriority; // rax
  ULONG *v11; // r15
  __int64 v12; // r9
  __int64 v13; // rax
  __int16 v14; // cx
  int v15; // edx
  __int64 v16; // rbx
  __int64 v17; // rbx
  _WORD *v18; // rbx
  int v19; // eax
  ULONG v20; // esi
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+40h] BYREF
  ULONG *v24; // [rsp+A0h] [rbp+50h]
  ULONG **v25; // [rsp+A8h] [rbp+58h]

  v25 = a4;
  v24 = a3;
  v4 = *a2;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = (unsigned __int8)byte_1C02058EA[16 * (v4 & 1)] + *(unsigned __int8 *)(a1 + 984) + 20;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   v9 + (((v9 + 31) >> 3) & 0x1FFFFFFC) + 196,
                                   0x676E6C46u,
                                   LowPoolPriority);
  v11 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority, v9, &BitMapHeader, &v23);
    *((_WORD *)v11 + 8) = a2[34];
    memmove((char *)v11 + 18, a2 + 35, (unsigned __int16)a2[34]);
    if ( *(_DWORD *)(a1 + 216) )
    {
      v17 = v23;
    }
    else
    {
      v13 = a1 + 1300;
      v14 = 2048;
      if ( v4 != 2 )
        v14 = -31011;
      v15 = *(unsigned __int8 *)(a1 + 984);
      v16 = v23;
      v8 = FlpAddEthernetHeaderPatternAndMask(0, v15, v14, v12, v13, &BitMapHeader, v23);
      v17 = v8 + v16;
    }
    if ( v4 == 2 )
    {
      *(_BYTE *)v17 = 69;
      RtlSetBits(&BitMapHeader, v8, 1u);
      *(_BYTE *)(v17 + 9) = 6;
      RtlSetBits(&BitMapHeader, v8 + 9, 1u);
      if ( !*((_BYTE *)a2 + 204) )
      {
        *(_DWORD *)(v17 + 12) = *((_DWORD *)a2 + 5);
        RtlSetBits(&BitMapHeader, v8 + 12, 4u);
      }
      *(_DWORD *)(v17 + 16) = *((_DWORD *)a2 + 1);
      RtlSetBits(&BitMapHeader, v8 + 16, 4u);
      v18 = (_WORD *)(v17 + 20);
      v19 = 20;
    }
    else
    {
      *(_DWORD *)v17 = 96;
      RtlSetBits(&BitMapHeader, v8, 1u);
      *(_BYTE *)(v17 + 6) = 6;
      RtlSetBits(&BitMapHeader, v8 + 6, 1u);
      if ( !*((_BYTE *)a2 + 204) )
      {
        *(_OWORD *)(v17 + 8) = *(_OWORD *)(a2 + 10);
        RtlSetBits(&BitMapHeader, v8 + 8, 0x10u);
      }
      *(_OWORD *)(v17 + 24) = *(_OWORD *)(a2 + 2);
      RtlSetBits(&BitMapHeader, v8 + 24, 0x10u);
      v18 = (_WORD *)(v17 + 40);
      v19 = 40;
    }
    v20 = v19 + v8;
    if ( !*((_BYTE *)a2 + 204) )
    {
      *v18 = a2[19];
      RtlSetBits(&BitMapHeader, v20, 2u);
      v18[1] = a2[18];
      RtlSetBits(&BitMapHeader, v20 + 2, 2u);
    }
    *v24 = v9;
    *v25 = v11;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
