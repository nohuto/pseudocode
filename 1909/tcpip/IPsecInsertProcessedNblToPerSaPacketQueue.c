/*
 * XREFs of IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C019A868
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C019AA70 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C019AEC0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     LwEnqueueEx @ 0x1C015987C (LwEnqueueEx.c)
 *     IPSecInitializePacketQueue @ 0x1C019BF6C (IPSecInitializePacketQueue.c)
 *     IPSecAcquireLockSa @ 0x1C023EE2C (IPSecAcquireLockSa.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecReleaseLockSa @ 0x1C024097C (IPSecReleaseLockSa.c)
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
  __int64 v7; // r10
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD **v17; // rcx
  _BYTE v19[56]; // [rsp+20h] [rbp-38h] BYREF

  v7 = a2[2];
  memset(v19, 0, 24);
  v11 = 0LL;
  v12 = v7 + *(unsigned __int16 *)(v7 + 10);
  memset((void *)(v12 + 16), 0, 0x30uLL);
  IPSecRefOffloadParams(24LL, a3);
  *(_QWORD *)(v12 + 32) = a5;
  *(_QWORD *)(v12 + 16) = a3;
  *(_DWORD *)(v12 + 24) = a4;
  if ( a6 )
    *(_OWORD *)(v12 + 40) = *a6;
  *(_QWORD *)(v12 + 56) = a7;
  IPSecAcquireLockSa(a3, v19);
  if ( *(_DWORD *)(a3 + 952) || (v11 = IPSecInitializePacketQueue(a3 + 952, v14, v15)) == 0 )
  {
    NetioReferenceNetBufferList(a2, v14);
    if ( a1 == 2 )
      v17 = *(_QWORD ***)(a3 + 960);
    else
      v17 = *(_QWORD ***)(a3 + 968);
    LwEnqueueEx(v17, a2, 1);
  }
  IPSecReleaseLockSa(v16, v19);
  return v11;
}
