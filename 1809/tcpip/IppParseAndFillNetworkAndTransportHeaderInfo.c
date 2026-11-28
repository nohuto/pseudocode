/*
 * XREFs of IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0178028
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C01762F0 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0180020 (IppInspectSkipNetworkLayerHeaders.c)
 */

int __fastcall IppParseAndFillNetworkAndTransportHeaderInfo(
        int a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        _WORD *a7,
        _BYTE *a8,
        _BYTE *a9)
{
  struct _NET_BUFFER *v9; // rbx
  _WORD *v10; // rdi
  _WORD *v11; // rsi
  _DWORD *v12; // r15
  _BYTE *v13; // rbp
  _BYTE *v14; // r14
  int result; // eax
  int v16; // ecx
  ULONG v17; // edx
  _WORD *v18; // rax
  __int16 v19; // ax
  unsigned __int8 *DataBuffer; // rax

  v9 = *(struct _NET_BUFFER **)(a2 + 8);
  v10 = a6;
  v11 = a7;
  v12 = a3;
  v13 = a8;
  v14 = a9;
  *a3 = 0;
  LOBYTE(a3) = 1;
  *v10 = 0;
  *v11 = 0;
  *v13 = 0;
  *v14 = 0;
  result = IppInspectSkipNetworkLayerHeaders(a1, (int)v9, (int)a3, 0, a4, a5, (__int64)&a6, (__int64)&a7);
  if ( result >= 0 )
  {
    v16 = (unsigned __int8)a6;
    *v13 = 1;
    *v12 = v16;
    if ( (_BYTE)v16 == 6 )
    {
      v17 = 20;
    }
    else
    {
      if ( (_BYTE)v16 != 17 )
      {
        if ( (_BYTE)v16 != 1 && (_BYTE)v16 != 58 || v9->DataLength < 4 )
          return NetioRetreatNetBuffer(v9, (ULONG)a7, 0);
        DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v9, 4u, 0LL, 2u, 0);
        *v10 = *DataBuffer;
        v19 = DataBuffer[1];
        goto LABEL_12;
      }
      v17 = 8;
    }
    if ( v9->DataLength < v17 )
      return NetioRetreatNetBuffer(v9, (ULONG)a7, 0);
    v18 = NdisGetDataBuffer(v9, v17, 0LL, 2u, 0);
    *v10 = __ROR2__(*v18, 8);
    v19 = __ROR2__(v18[1], 8);
LABEL_12:
    *v11 = v19;
    *v14 = 1;
    return NetioRetreatNetBuffer(v9, (ULONG)a7, 0);
  }
  return result;
}
