/*
 * XREFs of IppReceiveAuthenticationHeader @ 0x1C01964CC
 * Callers:
 *     IppReceiveAhList @ 0x1C0196460 (IppReceiveAhList.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppAhProcessPacket @ 0x1C0195F00 (IppAhProcessPacket.c)
 *     IpSecAhInitInbound @ 0x1C019EB64 (IpSecAhInitInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C02489B8 (IpSecAhCompleteInbound.c)
 */

__int64 __fastcall IppReceiveAuthenticationHeader(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // r13
  struct _NET_BUFFER *v4; // rbp
  ULONG DataLength; // ebx
  unsigned __int8 *DataBuffer; // r15
  unsigned __int16 v7; // si
  unsigned int v8; // edx
  int inited; // eax
  ULONG v10; // edx
  PVOID v11; // r12
  ULONG v12; // eax
  ULONG DataOffset; // ebx
  int v14; // eax
  __int64 result; // rax
  ULONG BytesNeeded; // [rsp+50h] [rbp-88h] BYREF
  ULONG v17; // [rsp+54h] [rbp-84h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE Storage[48]; // [rsp+78h] [rbp-60h] BYREF

  memset(v18, 0, sizeof(v18));
  BytesNeeded = 0;
  v17 = 0;
  memset(Storage, 0, 0x2CuLL);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL);
  v4 = *(struct _NET_BUFFER **)(v2 + 8);
  DataLength = v4->DataLength;
  if ( DataLength < 0xC )
    goto LABEL_12;
  if ( DataLength > 0x2C )
    DataLength = 44;
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, DataLength, Storage, 1u, 0);
  if ( !DataBuffer )
    goto LABEL_12;
  *(_WORD *)(a1 + 282) = *(_WORD *)(a1 + 48);
  v7 = 4 * (DataBuffer[1] + 2);
  if ( v7 < 0xCu )
    goto LABEL_12;
  v8 = v4->DataLength;
  if ( v7 > v8 )
    goto LABEL_12;
  inited = IpSecAhInitInbound(
             v2,
             *(_DWORD *)(v3 + 24),
             (_DWORD)DataBuffer,
             DataLength,
             v8,
             *(_QWORD *)(a1 + 256),
             *(_QWORD *)(a1 + 240),
             *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 16LL,
             (__int64)&BytesNeeded,
             (__int64)&v17);
  if ( inited < 0 )
  {
LABEL_13:
    *(_DWORD *)(v2 + 140) = inited;
    result = 59LL;
    goto LABEL_14;
  }
  NetioAdvanceNetBuffer(v4, 0xCu);
  v10 = BytesNeeded;
  *(_DWORD *)(a1 + 48) += 12;
  v11 = NdisGetDataBuffer(v4, v10, v18, 1u, 0);
  if ( !v11
    || (NetioRetreatNetBuffer(v4, *(_DWORD *)(a1 + 48), 0),
        v12 = v17,
        *(_DWORD *)(a1 + 48) = 0,
        DataOffset = v4->DataOffset,
        v14 = IppAhProcessPacket(v3, a1, v4, BytesNeeded, v12),
        *(_DWORD *)(a1 + 48) = v4->DataOffset - DataOffset,
        v14 < 0) )
  {
LABEL_12:
    inited = -1073741285;
    goto LABEL_13;
  }
  inited = IpSecAhCompleteInbound(v2, v11);
  if ( inited < 0 )
    goto LABEL_13;
  *(_BYTE *)(a1 + 16) |= 4u;
  *(_WORD *)(a1 + 280) += v7;
  result = *DataBuffer;
LABEL_14:
  *(_DWORD *)(a1 + 44) = result;
  return result;
}
