/*
 * XREFs of IppInspectInjectTlSend @ 0x1C01812A0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C0156134 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0165950 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IppInspectInjectTlSend(
        int a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        unsigned int a10,
        __int64 a11,
        unsigned int a12,
        char a13,
        void *Src,
        ULONG BytesNeeded)
{
  char *v19; // r12
  volatile signed __int32 *CompartmentById; // r15
  PVOID DataBuffer; // rax
  __int16 v23; // ax
  _QWORD v24[28]; // [rsp+38h] [rbp-D0h] BYREF

  memset(v24, 0, 0xD8uLL);
  v19 = Ipv4Global;
  if ( a1 )
    v19 = Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v19, a12);
  if ( !CompartmentById )
  {
    *(_DWORD *)(a3 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a3, 0LL);
  }
  if ( a6 && (*(_BYTE *)(a6 + 44) & 1) != 0 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a3 + 8), BytesNeeded, 0);
    DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(a3 + 8), BytesNeeded, 0LL, 1u, 0);
    memmove(DataBuffer, Src, BytesNeeded);
  }
  *(_DWORD *)(a3 + 136) |= 0x1000000u;
  LODWORD(v24[9]) = a5;
  v24[16] = a7;
  v24[20] = a8;
  LODWORD(v24[19]) = a9;
  v24[0] = a3;
  v24[10] = a4;
  v24[3] = a6;
  LOWORD(v24[7]) = a10;
  v24[1] = a11;
  v24[21] = CompartmentById;
  if ( a13 )
    goto LABEL_15;
  v23 = 6;
  if ( a10 != 6 )
  {
    if ( a10 == 17 )
      goto LABEL_16;
    if ( a10 == 1 || a10 == 58 )
    {
      v23 = 2;
      goto LABEL_16;
    }
LABEL_15:
    v23 = -1;
    goto LABEL_16;
  }
  v23 = 16;
LABEL_16:
  LOWORD(v24[6]) = v23;
  IppSendDatagramsCommon(a10, a2, (__int64)v19, a11, v24);
  return IppDereferenceCompartment((PVOID)CompartmentById);
}
