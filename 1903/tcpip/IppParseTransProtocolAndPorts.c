/*
 * XREFs of IppParseTransProtocolAndPorts @ 0x1C0159C9C
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C0159A1C (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0181AC0 (IppInspectSkipNetworkLayerHeaders.c)
 */

NDIS_STATUS __fastcall IppParseTransProtocolAndPorts(
        int a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        _WORD *a5,
        _WORD *a6,
        _DWORD *a7)
{
  _WORD *v7; // rdi
  struct _NET_BUFFER *v8; // rbx
  _WORD *v9; // rsi
  NDIS_STATUS result; // eax
  char v12; // cl
  ULONG v13; // edx
  __int16 *v14; // rax
  __int16 v15; // cx
  __int16 v16; // ax
  unsigned __int8 *DataBuffer; // rax
  int v18; // [rsp+70h] [rbp+18h] BYREF

  v18 = a3;
  v7 = a5;
  v8 = *(struct _NET_BUFFER **)(a2 + 8);
  v9 = a6;
  LOBYTE(a3) = 1;
  *a4 = 0;
  *v7 = 0;
  *v9 = 0;
  if ( (int)IppInspectSkipNetworkLayerHeaders(a1, (int)v8, a3, 0, 0LL, 0LL, (__int64)&v18, (__int64)&a5) < 0 )
  {
    result = (int)a7;
    *a7 = 1;
    return result;
  }
  v12 = v18;
  *a4 = (unsigned __int8)v18;
  switch ( v12 )
  {
    case 17:
      v13 = 8;
      break;
    case 6:
      v13 = 20;
      break;
    case 1:
    case 58:
      if ( v8->DataLength >= 4 )
      {
        DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v8, 4u, 0LL, 2u, 0);
        v15 = *DataBuffer;
        v16 = DataBuffer[1];
        goto LABEL_13;
      }
LABEL_14:
      *a7 = 1;
      return NetioRetreatNetBuffer(v8, (ULONG)a5, 0);
    default:
      return NetioRetreatNetBuffer(v8, (ULONG)a5, 0);
  }
  if ( v8->DataLength < v13 )
    goto LABEL_14;
  v14 = (__int16 *)NdisGetDataBuffer(v8, v13, 0LL, 2u, 0);
  v15 = *v14;
  v16 = v14[1];
LABEL_13:
  *v7 = v15;
  *v9 = v16;
  return NetioRetreatNetBuffer(v8, (ULONG)a5, 0);
}
