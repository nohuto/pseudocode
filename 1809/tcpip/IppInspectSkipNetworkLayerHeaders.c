/*
 * XREFs of IppInspectSkipNetworkLayerHeaders @ 0x1C0180020
 * Callers:
 *     ProcessIcmpErrorClassify @ 0x1C0151604 (ProcessIcmpErrorClassify.c)
 *     IppParseTransProtocolAndPorts @ 0x1C015820C (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0178028 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C019EF3C (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C0248A40 (IPsecParseFwdPktIcmpError.c)
 *     IdpSkipIntermediateIPHdrs @ 0x1C02517EC (IdpSkipIntermediateIPHdrs.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppInspectSkipNetworkLayerHeaders(
        int a1,
        struct _NET_BUFFER *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        _DWORD *a8)
{
  __int64 (__usercall *v8)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  char v9; // bl
  struct _NET_BUFFER *v10; // rdi
  int v11; // ebx
  ULONG v13[6]; // [rsp+60h] [rbp-18h] BYREF
  char v14; // [rsp+80h] [rbp+8h] BYREF

  v8 = off_1C01F8BD0;
  v9 = a3;
  if ( a1 )
    v8 = off_1C01F3100;
  v10 = a2;
  LOBYTE(a3) = a4;
  LOBYTE(a2) = v9;
  v11 = ((__int64 (__fastcall *)(struct _NET_BUFFER *, struct _NET_BUFFER *, __int64, _QWORD, __int64, __int64, _QWORD, char *, ULONG *, _QWORD, _DWORD))v8)(
          v10,
          a2,
          a3,
          0LL,
          a5,
          a6,
          0LL,
          &v14,
          v13,
          0LL,
          0);
  if ( v11 < 0 )
  {
    NetioRetreatNetBuffer(v10, v13[0], 0);
  }
  else
  {
    if ( a7 )
      *a7 = v14;
    if ( a8 )
      *a8 = v13[0];
  }
  return (unsigned int)v11;
}
