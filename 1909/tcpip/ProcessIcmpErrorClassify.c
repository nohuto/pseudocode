/*
 * XREFs of ProcessIcmpErrorClassify @ 0x1C0152C54
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0098150 (WfpInspectReceiveControlShimV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C1FE0 (WfpInspectReceiveControlShimV4.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     IsICMPError @ 0x1C01526D8 (IsICMPError.c)
 *     WfpGetTLInfoForReceiveOnRawEndpoint @ 0x1C0154C54 (WfpGetTLInfoForReceiveOnRawEndpoint.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C01814B0 (IppInspectSkipNetworkLayerHeaders.c)
 */

int *__fastcall ProcessIcmpErrorClassify(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int *a7)
{
  int v7; // ebx
  struct _NET_BUFFER *v8; // r15
  int v12; // r8d
  int v13; // esi
  unsigned __int8 v14; // si
  int v15; // eax
  int *result; // rax
  char v17[4]; // [rsp+80h] [rbp-41h] BYREF
  __int16 v18; // [rsp+84h] [rbp-3Dh] BYREF
  __int16 v19; // [rsp+88h] [rbp-39h] BYREF
  ULONG v20; // [rsp+8Ch] [rbp-35h] BYREF
  __int64 v21; // [rsp+90h] [rbp-31h] BYREF
  __int64 v22; // [rsp+98h] [rbp-29h]
  char v23; // [rsp+A0h] [rbp-21h] BYREF
  int *v24; // [rsp+A8h] [rbp-19h]
  _QWORD v25[2]; // [rsp+B0h] [rbp-11h] BYREF

  v7 = 0;
  v8 = *(struct _NET_BUFFER **)(a4 + 8);
  v24 = a7;
  v22 = a2;
  v25[0] = 0LL;
  v25[1] = 0LL;
  v21 = 0LL;
  v20 = 0;
  v19 = 0;
  v18 = 0;
  IsICMPError(a1, 0, a4, 1, (__int64)&v21);
  LOBYTE(v12) = 1;
  v13 = IppInspectSkipNetworkLayerHeaders(
          a1 != 2 ? 0x29 : 0,
          (int)v8,
          v12,
          0,
          0LL,
          (__int64)v25,
          (__int64)v17,
          (__int64)&v20);
  if ( v20 )
    NetioRetreatNetBuffer(v8, v20, 0);
  if ( v13 >= 0 )
  {
    v14 = v17[0];
    if ( v17[0] == 6 || v17[0] == 17 )
    {
      NetioAdvanceNetBuffer(v8, v20);
      WfpGetTLInfoForReceiveOnRawEndpoint(a4, v14, (unsigned int)&v23, (unsigned int)&v19, (__int64)&v18);
      NetioRetreatNetBuffer(v8, v20, 0);
      LOWORD(v7) = v19;
    }
    if ( a1 == 2 )
    {
      v15 = WfpInspectReceiveControlShimV4(
              v14,
              v7,
              v18,
              *(_QWORD *)(a3 + 32),
              (unsigned int *)v25,
              *(unsigned int **)(a3 + 24),
              *(_QWORD *)(a3 + 56),
              *(_DWORD *)(a3 + 64),
              BYTE4(v21),
              BYTE5(v21),
              a4,
              a5,
              a6,
              *(_BYTE *)(a3 + 16) & 1,
              1,
              v22);
    }
    else
    {
      if ( a1 != 23 )
      {
        v7 = 1;
        goto LABEL_13;
      }
      v15 = WfpInspectReceiveControlShimV6(
              v14,
              v7,
              v18,
              *(_QWORD *)(a3 + 32),
              (__int64)v25,
              *(_QWORD *)(a3 + 24),
              *(_QWORD *)(a3 + 56),
              *(_DWORD *)(a3 + 64),
              BYTE4(v21),
              BYTE5(v21),
              a4,
              a5,
              a6,
              *(_BYTE *)(a3 + 16) & 1,
              1,
              v22);
    }
    v7 = v15;
  }
LABEL_13:
  result = v24;
  *v24 = v7;
  return result;
}
