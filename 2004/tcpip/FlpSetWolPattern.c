/*
 * XREFs of FlpSetWolPattern @ 0x1C00837FC
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C00836E0 (FlSetAllWolPatternParameters.c)
 *     FlSetInterface @ 0x1C0093290 (FlSetInterface.c)
 * Callees:
 *     FlpQueueWolPatternEntryDelete @ 0x1C0083B14 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C0083BDC (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C00844F4 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v6; // rbx
  _WORD *v7; // rsi
  unsigned __int8 v8; // dl
  char v9; // r14
  unsigned int v10; // r12d
  __int16 v11; // r13
  char *PoolWithTagPriority; // rax
  __int64 v13; // r8
  _DWORD *v14; // r15
  int v15; // r12d
  bool v16; // zf
  _WORD *v17; // r14
  char *v18; // r14
  unsigned __int8 i; // si
  int v20; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-20h] BYREF
  _RTL_BITMAP v23; // [rsp+30h] [rbp-10h] BYREF
  _WORD *v24; // [rsp+70h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 40);
  BitMapHeader = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v6 = *(_QWORD *)(v3 + 40);
  v7 = 0LL;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) && *(_DWORD *)(v6 + 1004) != 14
    || (*(_DWORD *)(v6 + 1012) & 0x400) == 0
    || *(_DWORD *)(v6 + 216) )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)(v4 + 156) <= 0xFFFFu )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((PVOID)v6);
    return 0LL;
  }
  v8 = *(_BYTE *)(v4 + 152);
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
  v14 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    ((void (__fastcall *)(char *, _QWORD, _RTL_BITMAP *, _WORD **))FlpInitializeWolPattern)(
      PoolWithTagPriority + 20,
      v10,
      &BitMapHeader,
      &v24);
    v14[6] = 1;
    *((_BYTE *)v14 + 16) = 0;
    v15 = 0;
    v14[42] = *(_DWORD *)(v4 + 156);
    if ( *(_DWORD *)(v6 + 216) )
    {
      v18 = (char *)v24;
    }
    else
    {
      v16 = v9 == 14;
      v17 = v24;
      if ( v16 )
      {
        v24[6] = v11;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v7 = v24 + 7;
      }
      v18 = (char *)(v17 + 7);
      v15 = 14;
      if ( v7 )
      {
        v7[2] = 0;
        v7[3] = __ROR2__(v11, 8);
        *(_DWORD *)v7 = 240298;
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v18 += 8;
        v15 = 22;
      }
    }
    memmove(v18, (const void *)(v4 + 24), *(unsigned __int8 *)(v4 + 152));
    RtlInitializeBitMap(&v23, (PULONG)(v4 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v4 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v23.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v15 + i);
    }
    v20 = FlpAddWolPatternEntryToInterface((PVOID)v6);
    if ( v20 == 259 )
      v20 = 0;
    if ( v20 < 0 )
      ExFreePoolWithTag(v14, 0);
    return (unsigned int)v20;
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"WOL pattern (FLNG)");
    return 3221225626LL;
  }
}
