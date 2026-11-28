/*
 * XREFs of IppBatchRecvPacket @ 0x1C0162228
 * Callers:
 *     IppInspectInjectReceiveEx @ 0x1C0155DF0 (IppInspectInjectReceiveEx.c)
 * Callees:
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppBatchDpcRecvWorker @ 0x1C01620F4 (IppBatchDpcRecvWorker.c)
 */

__int64 __fastcall IppBatchRecvPacket(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // eax

  v7 = a1;
  if ( !IppBatchPerProcState )
    return 3221225626LL;
  v9 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  v10 = *(_QWORD *)(v9 + 72);
  if ( a3 )
  {
    v13 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
    if ( !v13 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v12,
          L"NBL clone for recv batching (IPNG)");
      }
      return 3221225626LL;
    }
    v14 = *(unsigned int *)(v7 + 208);
    LOBYTE(v11) = 1;
    *(_QWORD *)(v13 + 144) = 0LL;
    *(_QWORD *)(v13 + 208) = v14;
    NetioDereferenceNetBufferList(v7, v11);
    v7 = v13;
  }
  v15 = *(_QWORD *)(v10 + 16);
  v16 = v15;
  if ( v15 && v15 != a2 )
  {
    IppBatchDpcRecvWorker(v9);
    v16 = *(_QWORD *)(v10 + 16);
  }
  if ( !v16 )
  {
    *(_QWORD *)(v10 + 16) = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
  }
  if ( *(_QWORD *)v10 )
    **(_QWORD **)(v10 + 8) = v7;
  else
    *(_QWORD *)v10 = v7;
  v17 = *(_DWORD *)(v10 + 24) + 1;
  *(_QWORD *)(v10 + 8) = v7;
  *(_DWORD *)(v10 + 24) = v17;
  if ( a5 || v17 >= IppMaxBatchSize )
  {
    IppBatchDpcRecvWorker(v9);
  }
  else if ( !*(_BYTE *)v9 && !a4 )
  {
    KeInsertQueueDpc((PRKDPC)(v9 + 8), 0LL, 0LL);
    *(_BYTE *)v9 = 1;
  }
  return 0LL;
}
