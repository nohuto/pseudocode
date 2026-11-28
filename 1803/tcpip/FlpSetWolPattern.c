/*
 * XREFs of FlpSetWolPattern @ 0x1C00802B4
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C00801A0 (FlSetAllWolPatternParameters.c)
 *     FlSetInterface @ 0x1C0080AB0 (FlSetInterface.c)
 * Callees:
 *     FlpQueueWolPatternEntryDelete @ 0x1C007FFD8 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C0080084 (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C0081F24 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  unsigned __int8 v5; // r12
  _WORD *v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // edx
  unsigned __int8 v9; // dl
  char v10; // bp
  unsigned int v11; // r13d
  __int16 v12; // r15
  char *PoolWithTagPriority; // rax
  KSPIN_LOCK v14; // r14
  bool v15; // zf
  _WORD *v16; // rbp
  char *v17; // rbp
  unsigned __int8 i; // di
  int v19; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-48h] BYREF
  _RTL_BITMAP v22; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v23; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0;
  v6 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) && *(_DWORD *)(v7 + 1004) != 14
    || (*(_DWORD *)(v7 + 1012) & 0x400) == 0
    || *(_DWORD *)(v7 + 216) )
  {
    return 3221225473LL;
  }
  v8 = *(_DWORD *)(v4 + 156);
  if ( v8 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((KSPIN_LOCK *)v7, v8);
    return 0LL;
  }
  v9 = *(_BYTE *)(v4 + 152);
  if ( v9 > 0x80u )
    return 3221225485LL;
  v10 = *(_BYTE *)(v7 + 984);
  v11 = (unsigned __int8)(v10 + v9);
  v12 = *((_WORD *)&AddressFamilyInformation + 8 * (*(_WORD *)(*(_QWORD *)(v7 + 32) + 92LL) & 1));
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  (((v11 + 31) >> 3) & 0x1FFFFFFC) + v11 + 216,
                                  0x676E6C46u,
                                  LowPoolPriority);
  v14 = (KSPIN_LOCK)PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority + 20, v11, &BitMapHeader, &v23);
    *(_DWORD *)(v14 + 24) = 1;
    *(_BYTE *)(v14 + 16) = 0;
    *(_DWORD *)(v14 + 168) = *(_DWORD *)(v4 + 156);
    if ( *(_DWORD *)(v7 + 216) )
    {
      v17 = (char *)v23;
    }
    else
    {
      v15 = v10 == 14;
      v16 = v23;
      if ( v15 )
      {
        v23[6] = v12;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v6 = v23 + 7;
      }
      v17 = (char *)(v16 + 7);
      v5 = 14;
      if ( v6 )
      {
        *(_DWORD *)v6 = 240298;
        v6[2] = 0;
        v6[3] = __ROR2__(v12, 8);
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v17 += 8;
        v5 = 22;
      }
    }
    memmove(v17, (const void *)(v4 + 24), *(unsigned __int8 *)(v4 + 152));
    RtlInitializeBitMap(&v22, (PULONG)(v4 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v4 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v22.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v5 + i);
    }
    v19 = FlpAddWolPatternEntryToInterface((KSPIN_LOCK *)v7, v14);
    if ( v19 == 259 )
      v19 = 0;
    if ( v19 < 0 )
      ExFreePoolWithTag((PVOID)v14, 0);
    return (unsigned int)v19;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
        *(unsigned int *)(v7 + 936));
    }
    return 3221225626LL;
  }
}
