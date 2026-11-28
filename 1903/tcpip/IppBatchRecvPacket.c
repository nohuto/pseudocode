/*
 * XREFs of IppBatchRecvPacket @ 0x1C018A8A8
 * Callers:
 *     IppInspectInjectReceiveEx @ 0x1C0183920 (IppInspectInjectReceiveEx.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppBatchDpcRecvWorker @ 0x1C018A76C (IppBatchDpcRecvWorker.c)
 */

__int64 __fastcall IppBatchRecvPacket(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // eax

  v7 = a1;
  if ( !IppBatchPerProcState )
    return 3221225626LL;
  v8 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  v9 = *(_QWORD *)(v8 + 72);
  if ( a3 )
  {
    v12 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
    if ( !v12 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v11,
          L"NBL clone for recv batching (IPNG)");
      return 3221225626LL;
    }
    v14 = *(unsigned int *)(v7 + 208);
    LOBYTE(v10) = 1;
    *(_QWORD *)(v12 + 144) = 0LL;
    *(_QWORD *)(v12 + 208) = v14;
    NetioDereferenceNetBufferList(v7, v10);
    v7 = v12;
  }
  v15 = *(_QWORD *)(v9 + 16);
  v16 = v15;
  if ( v15 && v15 != a2 )
  {
    IppBatchDpcRecvWorker(v8);
    v16 = *(_QWORD *)(v9 + 16);
  }
  if ( !v16 )
  {
    *(_QWORD *)(v9 + 16) = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
  }
  if ( *(_QWORD *)v9 )
    **(_QWORD **)(v9 + 8) = v7;
  else
    *(_QWORD *)v9 = v7;
  v17 = *(_DWORD *)(v9 + 24) + 1;
  *(_QWORD *)(v9 + 8) = v7;
  *(_DWORD *)(v9 + 24) = v17;
  if ( a5 || v17 >= IppMaxBatchSize )
  {
    IppBatchDpcRecvWorker(v8);
  }
  else if ( !*(_BYTE *)v8 && !a4 )
  {
    KeInsertQueueDpc((PRKDPC)(v8 + 8), 0LL, 0LL);
    *(_BYTE *)v8 = 1;
  }
  return 0LL;
}
