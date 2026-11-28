/*
 * XREFs of FlpSetWolPattern @ 0x1C008D180
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C008C0F0 (FlSetAllWolPatternParameters.c)
 *     FlSetInterface @ 0x1C008C250 (FlSetInterface.c)
 * Callees:
 *     FlpQueueWolPatternEntryDelete @ 0x1C0085FD0 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C008BFB8 (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C008D448 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  _WORD *v5; // rsi
  __int64 v6; // rbx
  unsigned int v7; // edx
  unsigned __int8 v8; // dl
  char v9; // r14
  unsigned int v10; // r12d
  __int16 v11; // r13
  char *PoolWithTagPriority; // rax
  KSPIN_LOCK v13; // r15
  int v14; // r12d
  bool v15; // zf
  _WORD *v16; // r14
  char *v17; // r14
  unsigned __int8 i; // si
  int v19; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-20h] BYREF
  _RTL_BITMAP v22; // [rsp+30h] [rbp-10h] BYREF
  _WORD *v23; // [rsp+70h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  *(_QWORD *)&v22.SizeOfBitMap = 0LL;
  v5 = 0LL;
  v22.Buffer = 0LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) && *(_DWORD *)(v6 + 1004) != 14
    || (*(_DWORD *)(v6 + 1012) & 0x400) == 0
    || *(_DWORD *)(v6 + 216) )
  {
    return 3221225473LL;
  }
  v7 = *(_DWORD *)(v3 + 156);
  if ( v7 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((KSPIN_LOCK *)v6, v7);
    return 0LL;
  }
  v8 = *(_BYTE *)(v3 + 152);
  if ( v8 > 0x80u )
    return 3221225485LL;
  v9 = *(_BYTE *)(v6 + 984);
  v10 = (unsigned __int8)(v9 + v8);
  v11 = *((_WORD *)&AddressFamilyInformation + 8 * (*(_WORD *)(*(_QWORD *)(v6 + 32) + 92LL) & 1));
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  (((v10 + 31) >> 3) & 0x1FFFFFFC) + v10 + 216,
                                  0x676E6C46u,
                                  LowPoolPriority);
  v13 = (KSPIN_LOCK)PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority + 20, v10, &BitMapHeader, &v23);
    *(_DWORD *)(v13 + 24) = 1;
    *(_BYTE *)(v13 + 16) = 0;
    v14 = 0;
    *(_DWORD *)(v13 + 168) = *(_DWORD *)(v3 + 156);
    if ( *(_DWORD *)(v6 + 216) )
    {
      v17 = (char *)v23;
    }
    else
    {
      v15 = v9 == 14;
      v16 = v23;
      if ( v15 )
      {
        v23[6] = v11;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v5 = v23 + 7;
      }
      v17 = (char *)(v16 + 7);
      v14 = 14;
      if ( v5 )
      {
        *(_DWORD *)v5 = 240298;
        v5[2] = 0;
        v5[3] = __ROR2__(v11, 8);
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v17 += 8;
        v14 = 22;
      }
    }
    memmove(v17, (const void *)(v3 + 24), *(unsigned __int8 *)(v3 + 152));
    RtlInitializeBitMap(&v22, (PULONG)(v3 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v3 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v22.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v14 + i);
    }
    v19 = FlpAddWolPatternEntryToInterface((KSPIN_LOCK *)v6, v13);
    if ( v19 == 259 )
      v19 = 0;
    if ( v19 < 0 )
      ExFreePoolWithTag((PVOID)v13, 0);
    return (unsigned int)v19;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
