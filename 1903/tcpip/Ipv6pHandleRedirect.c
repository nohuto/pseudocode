/*
 * XREFs of Ipv6pHandleRedirect @ 0x1C01A787C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0015B50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppUpdateNeighbor @ 0x1C00120EC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     Ipv6AddressScope @ 0x1C0037710 (Ipv6AddressScope.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppRedirectPath @ 0x1C018BB40 (IppRedirectPath.c)
 *     Ipv6pParseTlvOption @ 0x1C01ADB90 (Ipv6pParseTlvOption.c)
 */

__int64 __fastcall Ipv6pHandleRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int16 v6; // r12
  struct _NET_BUFFER *v7; // r14
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 result; // rax
  _BYTE *DataBuffer; // rax
  bool v12; // zf
  IN6_ADDR *v13; // rsi
  unsigned __int8 v14; // di
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // bx
  _QWORD *v17; // r15
  __int64 v18; // rbx
  _QWORD *updated; // rsi
  char v20[4]; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int16 v21; // [rsp+3Ch] [rbp-55h] BYREF
  const UCHAR *v22; // [rsp+40h] [rbp-51h]
  __int64 v23; // [rsp+48h] [rbp-49h]
  int v24[2]; // [rsp+50h] [rbp-41h]
  int v25[2]; // [rsp+58h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-31h] BYREF
  _BYTE Storage[40]; // [rsp+78h] [rbp-19h] BYREF
  char v28[32]; // [rsp+A0h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = a2;
  v4 = *(_QWORD *)(a2 + 208);
  v23 = a2;
  v6 = 40;
  v7 = *(struct _NET_BUFFER **)(v2 + 8);
  v8 = *(_QWORD *)(v4 + 8);
  memset(Storage, 0, sizeof(Storage));
  v9 = *(_QWORD *)(v8 + 40);
  v22 = 0LL;
  v20[0] = *(_BYTE *)(v9 + 10);
  memset(&LockHandle, 0, sizeof(LockHandle));
  result = *(_QWORD *)(v3 + 216);
  *(_QWORD *)v25 = result;
  if ( byte_1C01FC4C8
    && (*(_BYTE *)(v8 + 400) & 0x10) == 0
    && (result = *(_QWORD *)(v3 + 272), *(_BYTE *)(result + 7) == 0xFF)
    && !*(_BYTE *)(a1 + 1)
    && (result = Ipv6AddressScope(*(__int128 **)(v3 + 24)), (_DWORD)result == 2)
    && v7->DataLength >= 0x28 )
  {
    DataBuffer = NdisGetDataBuffer(v7, 0x28u, Storage, 4u, 0);
    v12 = DataBuffer[24] == 0xFF;
    v13 = (IN6_ADDR *)(DataBuffer + 8);
    *(_QWORD *)v24 = DataBuffer + 24;
    if ( v12
      || (v13->u.Byte[0] != 0xFE || (DataBuffer[9] & 0xC0) != 0x80)
      && (*((_QWORD *)DataBuffer + 2) != *((_QWORD *)DataBuffer + 4)
       || *(_QWORD *)v13->u.Byte != *((_QWORD *)DataBuffer + 3)) )
    {
      goto LABEL_8;
    }
    NetioAdvanceNetBuffer(v7, 0x28u);
    v14 = v20[0];
    while ( (unsigned __int8)Ipv6pParseTlvOption(v7, v20, &v21) )
    {
      if ( v20[0] == 2 && (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 36LL) & 0x210) == 0x10 )
      {
        v15 = v21;
        if ( v21 != v14 + 2LL )
          break;
        NetioAdvanceNetBuffer(v7, 2u);
        v6 += 2;
        v16 = v15 - 2;
        v21 = v16;
        v22 = (const UCHAR *)NdisGetDataBuffer(v7, v16, v28, 1u, 0);
      }
      else
      {
        v16 = v21;
      }
      NetioAdvanceNetBuffer(v7, v16);
      v6 += v16;
    }
    NetioRetreatNetBuffer(v7, v6, 0);
    v3 = v23;
    v17 = *(_QWORD **)v24;
    if ( v7->DataLength == v6 )
    {
      v18 = IppRedirectPath(*(_LIST_ENTRY **)v25, *(_QWORD *)(v23 + 208), *(_DWORD **)v24, *(_DWORD **)(v23 + 24), v13);
      if ( v18 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 288), &LockHandle);
        while ( *(_DWORD *)(v8 + 296) )
          ;
        if ( *(_QWORD *)&v13->u.Word[4] != v17[1] || *(_QWORD *)v13->u.Byte != *v17 )
          *(_BYTE *)(v18 + 69) |= 2u;
        updated = (_QWORD *)IppUpdateNeighbor(v18, v22, 0, 1, 0);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( updated )
          IppFragmentPackets((__int64)Ipv6Global, updated);
        IppDereferenceNeighbor(v18);
        result = *(_QWORD *)(v3 + 8);
        *(_DWORD *)(result + 140) = 0;
      }
      else
      {
        result = *(_QWORD *)(v3 + 8);
        *(_DWORD *)(result + 140) = -1073741670;
      }
    }
    else
    {
LABEL_8:
      result = *(_QWORD *)(v3 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
  }
  else
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
  }
  return result;
}
