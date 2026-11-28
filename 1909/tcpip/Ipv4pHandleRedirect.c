/*
 * XREFs of Ipv4pHandleRedirect @ 0x1C01A40E0
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00BE250 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00562B0 (Ipv4AddressType.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 */

__int64 __fastcall Ipv4pHandleRedirect(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  struct _NET_BUFFER *v5; // rdi
  _LIST_ENTRY *v6; // r15
  __int64 v7; // rbp
  __int64 result; // rax
  IN6_ADDR *a; // rsi
  PVOID DataBuffer; // r14
  __int64 v11; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _QWORD Storage[2]; // [rsp+48h] [rbp-50h] BYREF
  int v14; // [rsp+58h] [rbp-40h]

  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(struct _NET_BUFFER **)(v4 + 8);
  v6 = *(_LIST_ENTRY **)(a2 + 216);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  result = 0LL;
  Storage[0] = 0LL;
  Storage[1] = 0LL;
  v14 = 0;
  if ( !byte_1C02017A8 || (*(_BYTE *)(v7 + 400) & 0x10) != 0 )
  {
    *(_DWORD *)(v4 + 140) = -1073741285;
  }
  else
  {
    NetioAdvanceNetBuffer(v5, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( v5->DataLength >= 0x14
      && (a = (IN6_ADDR *)(a1 + 4),
          DataBuffer = NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0),
          Ipv4AddressType((const UCHAR *)DataBuffer + 16) == NlatUnicast)
      && Ipv4AddressType(a->u.Byte) == NlatUnicast )
    {
      v11 = IppRedirectPath(v6, *(_QWORD *)(a2 + 208), (_DWORD *)DataBuffer + 4, *(_DWORD **)(a2 + 24), a);
      if ( v11 )
      {
        if ( *(_DWORD *)a->u.Byte != *((_DWORD *)DataBuffer + 4) )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &LockHandle);
          while ( *(_DWORD *)(v7 + 392) )
            ;
          *(_BYTE *)(v11 + 69) |= 2u;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        IppDereferenceNeighbor(v11);
        result = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(result + 140) = 0;
      }
      else
      {
        result = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(result + 140) = -1073741670;
      }
    }
    else
    {
      result = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
  }
  return result;
}
