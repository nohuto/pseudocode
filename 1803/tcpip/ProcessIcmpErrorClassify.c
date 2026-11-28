/*
 * XREFs of ProcessIcmpErrorClassify @ 0x1C011A3A0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     WfpGetTLInfoForReceiveOnRawEndpoint @ 0x1C0085F10 (WfpGetTLInfoForReceiveOnRawEndpoint.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C008FDD4 (WfpInspectReceiveControlShimV4.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IsICMPError @ 0x1C0119EA0 (IsICMPError.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C011F134 (WfpInspectReceiveControlShimV6.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0153E30 (IppInspectSkipNetworkLayerHeaders.c)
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
  struct _NET_BUFFER *v8; // r14
  unsigned __int16 v12; // r12
  int v13; // r8d
  int v14; // esi
  unsigned __int8 v15; // si
  int v16; // eax
  int *result; // rax
  char v18[4]; // [rsp+80h] [rbp-41h] BYREF
  __int16 v19; // [rsp+84h] [rbp-3Dh] BYREF
  unsigned __int16 v20[2]; // [rsp+88h] [rbp-39h] BYREF
  ULONG v21; // [rsp+8Ch] [rbp-35h] BYREF
  unsigned __int16 v22; // [rsp+90h] [rbp-31h]
  __int64 v23; // [rsp+98h] [rbp-29h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-21h]
  int v25; // [rsp+A8h] [rbp-19h] BYREF
  int *v26; // [rsp+B0h] [rbp-11h]
  _QWORD v27[2]; // [rsp+B8h] [rbp-9h] BYREF

  v7 = 0;
  v8 = *(struct _NET_BUFFER **)(a4 + 8);
  v26 = a7;
  v24 = a2;
  v23 = 0LL;
  v27[0] = 0LL;
  v27[1] = 0LL;
  v22 = a1;
  v21 = 0;
  v12 = 0;
  v19 = 0;
  v20[0] = 0;
  IsICMPError(a1, 0, a4, 1, (__int64)&v23);
  LOBYTE(v13) = 1;
  v14 = IppInspectSkipNetworkLayerHeaders(
          a1 != 2 ? 0x29 : 0,
          (int)v8,
          v13,
          0,
          0LL,
          (__int64)v27,
          (__int64)v18,
          (__int64)&v21);
  if ( v21 )
    NetioRetreatNetBuffer(v8, v21, 0);
  if ( v14 >= 0 )
  {
    v15 = v18[0];
    if ( v18[0] == 6 || v18[0] == 17 )
    {
      NetioAdvanceNetBuffer(v8, v21);
      WfpGetTLInfoForReceiveOnRawEndpoint(a4, v15, &v25, &v19, v20);
      NetioRetreatNetBuffer(v8, v21, 0);
      LOWORD(v7) = v19;
      v12 = v20[0];
    }
    if ( v22 == 2 )
    {
      v16 = WfpInspectReceiveControlShimV4(
              v15,
              v7,
              v12,
              *(_QWORD *)(a3 + 32),
              (unsigned int *)v27,
              *(unsigned int **)(a3 + 24),
              *(_QWORD *)(a3 + 56),
              *(_DWORD *)(a3 + 64),
              BYTE4(v23),
              BYTE5(v23),
              a4,
              a5,
              a6,
              *(_BYTE *)(a3 + 16) & 1,
              1,
              v24);
    }
    else
    {
      if ( v22 != 23 )
      {
        v7 = 1;
        goto LABEL_13;
      }
      v16 = WfpInspectReceiveControlShimV6(
              v15,
              (unsigned __int16)v7,
              v12,
              *(_QWORD *)(a3 + 32),
              (__int64)v27,
              *(_QWORD *)(a3 + 24),
              *(_QWORD *)(a3 + 56),
              *(_DWORD *)(a3 + 64),
              SBYTE4(v23),
              SBYTE5(v23),
              a4,
              a5,
              a6,
              *(_BYTE *)(a3 + 16) & 1,
              1,
              v24);
    }
    v7 = v16;
  }
LABEL_13:
  result = v26;
  *v26 = v7;
  return result;
}
