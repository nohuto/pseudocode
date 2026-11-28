/*
 * XREFs of Ipv6pHandleRedirect @ 0x1C01A5BA0
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006A0F0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C006B544 (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     Ipv6AddressScope @ 0x1C008C660 (Ipv6AddressScope.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 *     Ipv6pParseTlvOption @ 0x1C01AB138 (Ipv6pParseTlvOption.c)
 */

__int64 __fastcall Ipv6pHandleRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int16 v6; // r12
  struct _NET_BUFFER *v7; // r15
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 result; // rax
  char *DataBuffer; // rax
  _QWORD *v12; // r14
  bool v13; // zf
  IN6_ADDR *v14; // rsi
  unsigned __int8 v15; // di
  __int16 v16; // bx
  unsigned __int16 v17; // bx
  _LIST_ENTRY **v18; // rbx
  _QWORD *updated; // rsi
  _BYTE v20[4]; // [rsp+38h] [rbp-69h] BYREF
  _WORD v21[2]; // [rsp+3Ch] [rbp-65h] BYREF
  unsigned __int8 v22; // [rsp+40h] [rbp-61h]
  const UCHAR *v23; // [rsp+48h] [rbp-59h]
  __int64 v24; // [rsp+50h] [rbp-51h]
  _QWORD *v25; // [rsp+58h] [rbp-49h]
  _LIST_ENTRY *v26; // [rsp+60h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-39h] BYREF
  _BYTE Storage[40]; // [rsp+80h] [rbp-21h] BYREF
  char v29[32]; // [rsp+A8h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = a2;
  v4 = *(_QWORD *)(a2 + 208);
  v24 = a2;
  v6 = 40;
  v7 = *(struct _NET_BUFFER **)(v2 + 8);
  v8 = *(_QWORD *)(v4 + 8);
  memset(Storage, 0, sizeof(Storage));
  v9 = *(_QWORD *)(v8 + 40);
  v23 = 0LL;
  v22 = *(_BYTE *)(v9 + 10);
  result = *(_QWORD *)(v3 + 216);
  v26 = (_LIST_ENTRY *)result;
  if ( !byte_1C01F7CF8
    || (*(_BYTE *)(v8 + 400) & 0x10) != 0
    || (*(_BYTE *)(v3 + 176) & 8) != 0
    || (*(_BYTE *)(v3 + 179) & 1) != 0
    || (result = *(_QWORD *)(v3 + 272), *(_BYTE *)(result + 7) != 0xFF)
    || *(_BYTE *)(a1 + 1)
    || (result = Ipv6AddressScope(*(__m128i **)(v3 + 24)), (_DWORD)result != 2)
    || v7->DataLength < 0x28 )
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v7, 0x28u, Storage, 4u, 0);
    v12 = DataBuffer + 24;
    v13 = DataBuffer[24] == -1;
    v14 = (IN6_ADDR *)(DataBuffer + 8);
    v25 = DataBuffer + 24;
    if ( v13
      || (v14->u.Byte[0] != 0xFE || (DataBuffer[9] & 0xC0) != 0x80)
      && (*((_QWORD *)DataBuffer + 2) != *((_QWORD *)DataBuffer + 4) || *(_QWORD *)v14->u.Byte != *v12) )
    {
      goto LABEL_10;
    }
    NetioAdvanceNetBuffer(v7, 0x28u);
    if ( (unsigned __int8)Ipv6pParseTlvOption(v7, v20, v21) )
    {
      v15 = v22;
      do
      {
        if ( v20[0] == 2 && (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 36LL) & 0x210) == 0x10 )
        {
          v16 = v21[0];
          if ( v21[0] != v15 + 2LL )
            break;
          NetioAdvanceNetBuffer(v7, 2u);
          v6 += 2;
          v17 = v16 - 2;
          v21[0] = v17;
          v23 = (const UCHAR *)NdisGetDataBuffer(v7, v17, v29, 1u, 0);
        }
        else
        {
          v17 = v21[0];
        }
        NetioAdvanceNetBuffer(v7, v17);
        v6 += v17;
      }
      while ( (unsigned __int8)Ipv6pParseTlvOption(v7, v20, v21) );
      v3 = v24;
      v12 = v25;
    }
    NetioRetreatNetBuffer(v7, v6, 0);
    if ( v7->DataLength == v6 )
    {
      v18 = IppRedirectPath(v26, *(_LIST_ENTRY **)(v3 + 208), v12, *(const void **)(v3 + 24), v14);
      if ( v18 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 288), &LockHandle);
        while ( *(_DWORD *)(v8 + 296) )
          ;
        if ( *(_QWORD *)&v14->u.Word[4] != v12[1] || *(_QWORD *)v14->u.Byte != *v12 )
          *((_BYTE *)v18 + 69) |= 2u;
        updated = (_QWORD *)IppUpdateNeighbor((__int64)v18, v23, 0, 1, 0);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( updated )
          IppFragmentPackets((__int64)Ipv6Global, updated);
        IppDereferenceNeighbor((__int64)v18);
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
LABEL_10:
      result = *(_QWORD *)(v3 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
  }
  return result;
}
