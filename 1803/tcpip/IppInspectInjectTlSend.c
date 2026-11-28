/*
 * XREFs of IppInspectInjectTlSend @ 0x1C0153C30
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C011F708 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0130630 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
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
  __int64 v19; // r8
  int *v20; // r12
  void *CompartmentById; // r15
  PVOID DataBuffer; // rax
  __int16 v24; // ax
  _QWORD v25[28]; // [rsp+38h] [rbp-D0h] BYREF

  memset(v25, 0, 0xD8uLL);
  v20 = &Ipv4Global;
  if ( a1 )
    v20 = &Ipv6Global;
  CompartmentById = (void *)IppFindCompartmentById((__int64)v20, a12, v19);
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
  LODWORD(v25[9]) = a5;
  v25[16] = a7;
  v25[20] = a8;
  LODWORD(v25[19]) = a9;
  v25[0] = a3;
  v25[10] = a4;
  v25[3] = a6;
  LOWORD(v25[7]) = a10;
  v25[1] = a11;
  v25[21] = CompartmentById;
  if ( a13 )
    goto LABEL_15;
  v24 = 6;
  if ( a10 != 6 )
  {
    if ( a10 == 17 )
      goto LABEL_16;
    if ( a10 == 1 || a10 == 58 )
    {
      v24 = 2;
      goto LABEL_16;
    }
LABEL_15:
    v24 = -1;
    goto LABEL_16;
  }
  v24 = 16;
LABEL_16:
  LOWORD(v25[6]) = v24;
  IppSendDatagramsCommon(a10, a2, (__int64)v20, a11, v25);
  return IppDereferenceCompartment(CompartmentById);
}
