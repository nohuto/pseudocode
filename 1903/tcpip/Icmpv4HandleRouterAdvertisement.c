/*
 * XREFs of Icmpv4HandleRouterAdvertisement @ 0x1C01A3A28
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00BC310 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0040164 (IppGetScopeId.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0092488 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C018C37C (IppUpdateAutoConfiguredRoute.c)
 */

__int16 __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  struct _NET_BUFFER *v4; // r12
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int8 v7; // r14
  unsigned __int8 v8; // di
  int v9; // r15d
  char v10; // r12
  ULONG v11; // edi
  int *DataBuffer; // rax
  unsigned int ScopeId; // eax
  _DWORD *v14; // rdi
  int v15; // ecx
  unsigned __int8 v16; // dl
  unsigned int v17; // eax
  bool v18; // zf
  unsigned __int32 v20; // [rsp+50h] [rbp-29h]
  struct _NET_BUFFER *NetBuffer; // [rsp+58h] [rbp-21h]
  _DWORD *v22; // [rsp+60h] [rbp-19h] BYREF
  __int64 Storage; // [rsp+68h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  char v25; // [rsp+E0h] [rbp+67h]
  ULONG v26; // [rsp+E8h] [rbp+6Fh]
  int v27; // [rsp+F0h] [rbp+77h] BYREF
  int v28; // [rsp+F8h] [rbp+7Fh] BYREF

  v25 = 1;
  v28 = 0;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  NetBuffer = v4;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  LOWORD(v6) = 0;
  Storage = 0LL;
  v27 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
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
  if ( v4->DataLength < 4 * v7 * (unsigned __int64)v8 )
  {
    v6 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v6 + 140) = -1073741285;
    return v6;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 384));
  if ( (*(_BYTE *)(v5 + 400) & 2) == 0 && (*(_BYTE *)(v5 + 401) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 392));
    v10 = 0;
    v11 = 4 * v8;
    v26 = v11;
    while ( 1 )
    {
      DataBuffer = (int *)NdisGetDataBuffer(NetBuffer, 8u, &Storage, 4u, 0);
      v27 = *DataBuffer;
      v20 = _byteswap_ulong(DataBuffer[1]);
      NetioAdvanceNetBuffer(NetBuffer, v11);
      *(_DWORD *)(a2 + 48) += 8;
      ScopeId = IppGetScopeId((_DWORD *)v5, (__int64)&v27);
      if ( (int)IppFindNextHopAtDpc(
                  *(_QWORD *)v5,
                  &v27,
                  0LL,
                  (char *)v5,
                  ScopeId,
                  0xFFFFFFFF,
                  0LL,
                  (__int64 *)&v22,
                  (char *)&v28,
                  0LL) >= 0 )
        break;
LABEL_33:
      if ( (unsigned __int8)++v10 >= v7 )
        goto LABEL_37;
    }
    v14 = v22;
    v15 = *v22;
    if ( *v22 == 1701736521 && v27 == v22[34] )
    {
      if ( v25 )
      {
        v25 = 0;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 384), &LockHandle);
        while ( *(_DWORD *)(v5 + 392) )
          ;
        v16 = *(_BYTE *)(v5 + 401);
        if ( ((v16 >> 3) & (unsigned __int8)~(*(_BYTE *)(v5 + 400) >> 1) & 1) == 0 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_37;
        }
        if ( (v16 & 4) != 0 )
        {
          *(_BYTE *)(v5 + 401) = v16 & 0xFB;
          Ipv4pResetAutoConfiguredRoutes(v5, 8u);
        }
        if ( v9 && *(_DWORD *)(v5 + 480) < 3u )
        {
          *(_DWORD *)(v5 + 484) = 0;
          *(_DWORD *)(v5 + 480) = 0;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v14 = v22;
      }
      v17 = 0;
      if ( v20 != 0x80000000 )
        v17 = v9;
      IppUpdateAutoConfiguredRoute(
        (__int64 *)v5,
        (__int64)&v27,
        (__int64)v14,
        (int)&in4addr_any,
        0,
        v17,
        0x7FFFFFFF - v20);
      if ( *v14 != 1634496585 )
      {
        v18 = *v14 == 1701736521;
        goto LABEL_27;
      }
    }
    else if ( v15 != 1634496585 )
    {
      v18 = v15 == 1701736521;
LABEL_27:
      if ( v18 )
        IppDereferenceNeighbor((__int64)v14);
      goto LABEL_32;
    }
    IppDereferenceLocalAddress((__int64)v14);
LABEL_32:
    v11 = v26;
    goto LABEL_33;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 392));
LABEL_37:
  v6 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v6 + 140) = 0;
  return v6;
}
