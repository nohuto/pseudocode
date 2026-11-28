/*
 * XREFs of Icmpv4HandleRouterAdvertisement @ 0x1C017C3AC
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C008F0F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0085C44 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C01633F0 (IppUpdateAutoConfiguredRoute.c)
 */

__int16 __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  struct _NET_BUFFER *v4; // r12
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rax
  unsigned __int8 v7; // r14
  unsigned __int8 v8; // di
  int v9; // r15d
  char v10; // r12
  int v11; // eax
  struct _NET_BUFFER *v12; // rdi
  int *DataBuffer; // rax
  unsigned int ScopeId; // eax
  _DWORD *v15; // rdi
  int v16; // ecx
  unsigned __int8 v17; // dl
  unsigned int v18; // eax
  bool v19; // zf
  char v21[8]; // [rsp+50h] [rbp-29h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+58h] [rbp-21h]
  _DWORD *v23; // [rsp+60h] [rbp-19h] BYREF
  __int64 Storage; // [rsp+68h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  char v26; // [rsp+E0h] [rbp+67h]
  int v27; // [rsp+E8h] [rbp+6Fh] BYREF
  ULONG v28; // [rsp+F0h] [rbp+77h]
  unsigned __int32 v29; // [rsp+F8h] [rbp+7Fh]

  v26 = 1;
  v3 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 208);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  NetBuffer = v4;
  v5 = *(volatile signed __int32 **)(v6 + 8);
  LOWORD(v6) = 0;
  Storage = 0LL;
  if ( *(_BYTE *)(a1 + 1)
    || (v7 = *(_BYTE *)(a1 + 4),
        v8 = *(_BYTE *)(a1 + 5),
        LOWORD(v6) = __ROR2__(*(_WORD *)(a1 + 6), 8),
        v9 = 2 * (unsigned __int16)v6,
        !v7)
    || v8 < 2u )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    return v6;
  }
  NetioAdvanceNetBuffer(v4, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  if ( v4->DataLength < 4 * (unsigned __int64)(v8 * (unsigned int)v7) )
  {
    v6 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v6 + 140) = -1073741285;
    return v6;
  }
  RtlAcquireReadLockAtDpcLevel(v5 + 96);
  if ( (v5[100] & 2) == 0 && (*((_BYTE *)v5 + 401) & 8) != 0 )
  {
    _InterlockedDecrement(v5 + 98);
    v10 = 0;
    v11 = v8;
    v12 = NetBuffer;
    v28 = 4 * v11;
    while ( 1 )
    {
      DataBuffer = (int *)NdisGetDataBuffer(v12, 8u, &Storage, 4u, 0);
      v27 = *DataBuffer;
      v29 = _byteswap_ulong(DataBuffer[1]);
      NetioAdvanceNetBuffer(v12, v28);
      *(_DWORD *)(a2 + 48) += 8;
      ScopeId = IppGetScopeId((unsigned int *)v5, (__int64)&v27);
      if ( (int)IppFindNextHopAtDpc(*(_QWORD **)v5, (char *)&v27, 0LL, (__int64)v5, ScopeId, -1, 0LL, &v23, v21, 0LL) >= 0 )
        break;
LABEL_33:
      if ( (unsigned __int8)++v10 >= v7 )
        goto LABEL_37;
    }
    v15 = v23;
    v16 = *v23;
    if ( *v23 == 1701736521 && v27 == v23[52] )
    {
      if ( v26 )
      {
        v26 = 0;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 48, &LockHandle);
        while ( *((_DWORD *)v5 + 98) )
          ;
        v17 = *((_BYTE *)v5 + 401);
        if ( ((v17 >> 3) & (unsigned __int8)~(*((_BYTE *)v5 + 400) >> 1) & 1) == 0 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_37;
        }
        if ( (v17 & 4) != 0 )
        {
          *((_BYTE *)v5 + 401) = v17 & 0xFB;
          Ipv4pResetAutoConfiguredRoutes((__int64)v5, 8u);
        }
        if ( v9 && *((_DWORD *)v5 + 120) < 3u )
        {
          *((_DWORD *)v5 + 121) = 0;
          *((_DWORD *)v5 + 120) = 0;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v15 = v23;
      }
      v18 = 0;
      if ( v29 != 0x80000000 )
        v18 = v9;
      IppUpdateAutoConfiguredRoute(
        (__int64 *)v5,
        (__int64)&v27,
        (__int64)v15,
        (int)&in4addr_any,
        0,
        v18,
        0x7FFFFFFF - v29);
      if ( *v15 != 1634496585 )
      {
        v19 = *v15 == 1701736521;
        goto LABEL_27;
      }
    }
    else if ( v16 != 1634496585 )
    {
      v19 = v16 == 1701736521;
LABEL_27:
      if ( v19 )
        IppDereferenceNeighbor((__int64)v15);
      goto LABEL_32;
    }
    IppDereferenceLocalAddress((__int64)v15);
LABEL_32:
    v12 = NetBuffer;
    goto LABEL_33;
  }
  _InterlockedDecrement(v5 + 98);
LABEL_37:
  v6 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v6 + 140) = 0;
  return v6;
}
