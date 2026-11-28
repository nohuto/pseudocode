/*
 * XREFs of IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0199798
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C01999A0 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C0199DF0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     LwEnqueueEx @ 0x1C01584EC (LwEnqueueEx.c)
 *     IPSecInitializePacketQueue @ 0x1C019AE9C (IPSecInitializePacketQueue.c)
 *     IPSecAcquireLockSa @ 0x1C023AD30 (IPSecAcquireLockSa.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecReleaseLockSa @ 0x1C023C82C (IPSecReleaseLockSa.c)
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
  __int64 v10; // rsi
  __int64 v12; // r14
  __int64 v13; // rcx
  _QWORD **v14; // rcx
  _BYTE v16[56]; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0LL;
  v12 = a2[2] + *(unsigned __int16 *)(a2[2] + 10LL);
  memset((void *)(v12 + 16), 0, 0x30uLL);
  IPSecRefOffloadParams(24LL, a3);
  *(_QWORD *)(v12 + 32) = a5;
  *(_QWORD *)(v12 + 16) = a3;
  *(_DWORD *)(v12 + 24) = a4;
  if ( a6 )
    *(_OWORD *)(v12 + 40) = *a6;
  *(_QWORD *)(v12 + 56) = a7;
  IPSecAcquireLockSa(a3, v16);
  if ( *(_DWORD *)(a3 + 952) || (v10 = IPSecInitializePacketQueue()) == 0 )
  {
    NetioReferenceNetBufferList(a2);
    if ( a1 == 2 )
      v14 = *(_QWORD ***)(a3 + 960);
    else
      v14 = *(_QWORD ***)(a3 + 968);
    LwEnqueueEx(v14, a2, 1);
  }
  IPSecReleaseLockSa(v13, v16);
  return v10;
}
