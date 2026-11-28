/*
 * XREFs of FlpSetWolPattern @ 0x1C008BAB0
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C008AA20 (FlSetAllWolPatternParameters.c)
 *     FlSetInterface @ 0x1C008AB80 (FlSetInterface.c)
 * Callees:
 *     FlpQueueWolPatternEntryDelete @ 0x1C0084FE0 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C008A8E8 (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C008BD78 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1)
{
  __int64 v1; // rdi
  _WORD *v3; // rsi
  __int64 v4; // rbx
  unsigned int v5; // edx
  unsigned __int8 v6; // dl
  char v7; // r14
  unsigned int v8; // r12d
  __int16 v9; // r13
  char *PoolWithTagPriority; // rax
  KSPIN_LOCK v11; // r15
  int v12; // r12d
  bool v13; // zf
  _WORD *v14; // r14
  char *v15; // r14
  unsigned __int8 i; // si
  int v17; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-20h] BYREF
  _RTL_BITMAP v20; // [rsp+30h] [rbp-10h] BYREF
  _WORD *v21; // [rsp+70h] [rbp+30h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  *(_QWORD *)&v20.SizeOfBitMap = 0LL;
  v3 = 0LL;
  v20.Buffer = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) && *(_DWORD *)(v4 + 1004) != 14
    || (*(_DWORD *)(v4 + 1012) & 0x400) == 0
    || *(_DWORD *)(v4 + 216) )
  {
    return 3221225473LL;
  }
  v5 = *(_DWORD *)(v1 + 156);
  if ( v5 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((KSPIN_LOCK *)v4, v5);
    return 0LL;
  }
  v6 = *(_BYTE *)(v1 + 152);
  if ( v6 > 0x80u )
    return 3221225485LL;
  v7 = *(_BYTE *)(v4 + 984);
  v8 = (unsigned __int8)(v7 + v6);
  v9 = *((_WORD *)&AddressFamilyInformation + 8 * (*(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1));
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  (((v8 + 31) >> 3) & 0x1FFFFFFC) + v8 + 216,
                                  0x676E6C46u,
                                  LowPoolPriority);
  v11 = (KSPIN_LOCK)PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority + 20, v8, &BitMapHeader, &v21);
    *(_DWORD *)(v11 + 24) = 1;
    *(_BYTE *)(v11 + 16) = 0;
    v12 = 0;
    *(_DWORD *)(v11 + 168) = *(_DWORD *)(v1 + 156);
    if ( *(_DWORD *)(v4 + 216) )
    {
      v15 = (char *)v21;
    }
    else
    {
      v13 = v7 == 14;
      v14 = v21;
      if ( v13 )
      {
        v21[6] = v9;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v3 = v21 + 7;
      }
      v15 = (char *)(v14 + 7);
      v12 = 14;
      if ( v3 )
      {
        *(_DWORD *)v3 = 240298;
        v3[2] = 0;
        v3[3] = __ROR2__(v9, 8);
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v15 += 8;
        v12 = 22;
      }
    }
    memmove(v15, (const void *)(v1 + 24), *(unsigned __int8 *)(v1 + 152));
    RtlInitializeBitMap(&v20, (PULONG)(v1 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v1 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v20.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v12 + i);
    }
    v17 = FlpAddWolPatternEntryToInterface((KSPIN_LOCK *)v4, v11);
    if ( v17 == 259 )
      v17 = 0;
    if ( v17 < 0 )
      ExFreePoolWithTag((PVOID)v11, 0);
    return (unsigned int)v17;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
