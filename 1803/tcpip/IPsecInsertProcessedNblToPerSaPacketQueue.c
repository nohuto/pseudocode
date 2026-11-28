/*
 * XREFs of IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01727D0
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C01729C0 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C0172E10 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     LwEnqueueEx @ 0x1C0124D1C (LwEnqueueEx.c)
 *     IPSecInitializePacketQueue @ 0x1C0173E58 (IPSecInitializePacketQueue.c)
 *     IPSecAcquireLockSa @ 0x1C02196E4 (IPSecAcquireLockSa.c)
 *     IPSecReleaseLockSa @ 0x1C021B148 (IPSecReleaseLockSa.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecInsertProcessedNblToPerSaPacketQueue(
        __int16 a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _OWORD *a6,
        __int64 a7)
{
  __int64 v10; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD **v15; // rcx
  _BYTE v17[56]; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0LL;
  v12 = a2[2] + *(unsigned __int16 *)(a2[2] + 10LL);
  memset((void *)(v12 + 16), 0, 0x30uLL);
  IPSecRefOffloadParams(24LL);
  *(_QWORD *)(v12 + 32) = a5;
  *(_QWORD *)(v12 + 16) = a3;
  *(_DWORD *)(v12 + 24) = a4;
  if ( a6 )
    *(_OWORD *)(v12 + 40) = *a6;
  *(_QWORD *)(v12 + 56) = a7;
  IPSecAcquireLockSa(a3, v17);
  if ( *(_DWORD *)(a3 + 952) || (v10 = IPSecInitializePacketQueue(a3 + 952)) == 0 )
  {
    NetioReferenceNetBufferList(a2, v13);
    if ( a1 == 2 )
      v15 = *(_QWORD ***)(a3 + 960);
    else
      v15 = *(_QWORD ***)(a3 + 968);
    LwEnqueueEx(v15, a2, 1);
  }
  IPSecReleaseLockSa(v14, v17);
  return v10;
}
