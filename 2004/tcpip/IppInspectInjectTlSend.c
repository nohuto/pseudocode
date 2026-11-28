/*
 * XREFs of IppInspectInjectTlSend @ 0x1C015D5C0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C012629C (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0138830 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C0029CDC (IppFindCompartmentById.c)
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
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
        int a10,
        __int64 a11,
        unsigned int a12,
        char a13,
        void *Src,
        ULONG BytesNeeded)
{
  char *v19; // r12
  void *CompartmentById; // r15
  PVOID DataBuffer; // rax
  __int16 v23; // ax
  _QWORD v24[26]; // [rsp+38h] [rbp-C9h] BYREF

  memset(v24, 0, 0xC8uLL);
  v19 = Ipv4Global;
  if ( a1 )
    v19 = Ipv6Global;
  CompartmentById = (void *)IppFindCompartmentById((__int64)v19, a12);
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
  v24[14] = a7;
  v24[18] = a8;
  LODWORD(v24[17]) = a9;
  v24[0] = a3;
  v24[10] = a4;
  v24[3] = a6;
  LOWORD(v24[7]) = a10;
  v24[1] = a11;
  v24[19] = CompartmentById;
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
  IppSendDatagramsCommon(0LL, a2, (__int64)v19, a11, v24);
  return IppDereferenceCompartment(CompartmentById);
}
