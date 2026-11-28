/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1C00CA064
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006A0F0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     TtStartTimerEx @ 0x1C006EAB0 (TtStartTimerEx.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00A0060 (Ipv6pSendNeighborAdvertisement.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C014F270 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlReleaseWriteLockFromDpcLevel @ 0x1C014F298 (RtlReleaseWriteLockFromDpcLevel.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  PVOID v4; // r13
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // rbx
  IN6_ADDR *v7; // r12
  __int64 v8; // r14
  __int64 *v9; // rax
  __int64 v10; // r15
  bool v11; // zf
  __int64 result; // rax
  unsigned __int16 v13; // si
  char *DataBuffer; // rax
  unsigned int v15; // ecx
  unsigned int DataLength; // edx
  _BYTE *v17; // rax
  unsigned __int16 v18; // r14
  ULONG v19; // ebp
  unsigned int v20; // ecx
  ULONG v21; // edx
  unsigned int CurrentMdlOffset; // eax
  unsigned int v23; // eax
  __int64 v24; // r14
  __int64 v25; // rax
  __int64 v26; // rbx
  _QWORD *PoolWithTag; // rax
  __int64 v28; // rsi
  unsigned __int64 v29; // rbp
  int v30; // eax
  __int64 v31; // r14
  int v32; // ett
  unsigned int started; // eax
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned __int8 v36; // [rsp+30h] [rbp-A8h]
  __int16 Storage; // [rsp+34h] [rbp-A4h] BYREF
  __int64 v38; // [rsp+38h] [rbp-A0h]
  _DWORD *v39; // [rsp+40h] [rbp-98h]
  __int64 v40; // [rsp+48h] [rbp-90h]
  _BYTE v41[24]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v42[24]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v43[32]; // [rsp+80h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0LL;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = *(struct _NET_BUFFER **)(v3 + 8);
  v7 = *(IN6_ADDR **)(a2 + 24);
  v8 = *(_QWORD *)(v5 + 8);
  v9 = *(__int64 **)(v5 + 16);
  v38 = v8;
  v10 = *v9;
  v11 = (*(_BYTE *)(a2 + 176) & 8) == 0;
  memset(v42, 0, sizeof(v42));
  v36 = *(_BYTE *)(*(_QWORD *)(v8 + 40) + 10LL);
  result = *(_QWORD *)(a2 + 216);
  v40 = result;
  if ( !v11
    || (*(_BYTE *)(a2 + 179) & 1) != 0
    || (result = *(_QWORD *)(a2 + 272), *(_BYTE *)(result + 7) != 0xFF)
    || *(_BYTE *)(a1 + 1)
    || (v13 = 24, v6->DataLength < 0x18) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v6, 0x18u, v42, 1u, 0);
    v11 = DataBuffer[8] == -1;
    v39 = DataBuffer + 8;
    if ( v11 )
      goto LABEL_7;
    v15 = v6->CurrentMdlOffset + 24;
    if ( v15 >= *(_DWORD *)(v6->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v6, 0x18u, 0, 0LL);
    }
    else
    {
      v6->DataOffset += 24;
      v6->DataLength -= 24;
      v6->CurrentMdlOffset = v15;
    }
    while ( 1 )
    {
      DataLength = v6->DataLength;
      Storage = 0;
      if ( DataLength < 2 )
        break;
      v17 = NdisGetDataBuffer(v6, 2u, &Storage, 1u, 0);
      v18 = 8 * (unsigned __int8)v17[1];
      if ( !v18 || (DataLength = v6->DataLength, v19 = v18, v18 > DataLength) )
      {
        DataLength = v6->DataLength;
        break;
      }
      if ( *v17 == 1 && (*(_DWORD *)(*(_QWORD *)(v38 + 40) + 36LL) & 0x210) == 0x10 )
      {
        if ( v18 != v36 + 2LL )
          break;
        v20 = v6->CurrentMdlOffset + 2;
        if ( v20 >= *(_DWORD *)(v6->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v6, 2u, 0, 0LL);
        }
        else
        {
          v6->DataOffset += 2;
          v6->DataLength = DataLength - 2;
          v6->CurrentMdlOffset = v20;
        }
        v13 += 2;
        v18 -= 2;
        v19 = v18;
        v4 = NdisGetDataBuffer(v6, v18, v43, 1u, 0);
      }
      if ( v19 )
      {
        v21 = v19 + v6->CurrentMdlOffset;
        if ( v21 >= *(_DWORD *)(v6->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v6, v19, 0, 0LL);
        }
        else
        {
          v6->DataOffset += v19;
          v6->DataLength -= v19;
          v6->CurrentMdlOffset = v21;
        }
      }
      v13 += v18;
    }
    CurrentMdlOffset = v6->CurrentMdlOffset;
    if ( CurrentMdlOffset < v13 )
    {
      NdisRetreatNetBufferDataStart(v6, v13, 0, NetioAllocateMdl);
      v23 = v6->DataLength;
    }
    else
    {
      v6->DataOffset -= v13;
      v6->CurrentMdlOffset = CurrentMdlOffset - v13;
      v23 = DataLength + v13;
      v6->DataLength = v23;
    }
    if ( v23 == v13
      && (!IN6_IS_ADDR_UNSPECIFIED(v7)
       || *(_QWORD *)v10 == *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte
       && *(_DWORD *)(v10 + 8) == *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4]
       && *(_BYTE *)(v10 + 12) == in6addr_solicitednodemulticastprefix.u.Byte[12]
       && !v4)
      && (v24 = v40, v25 = IppHandleNeighborSolicitation(v40, v4, (IN_ADDR *)v7, v39), (v26 = v25) != 0) )
    {
      if ( *(_DWORD *)(v25 + 24) == 1
        || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x61613649u), (v28 = (__int64)PoolWithTag) == 0) )
      {
        Ipv6pSendNeighborAdvertisement((_LIST_ENTRY *)v24, 0LL, v7, v26);
      }
      else
      {
        PoolWithTag[5] = v24;
        _InterlockedAdd((volatile signed __int32 *)(v24 + 4), 1u);
        PoolWithTag[6] = v26;
        CarAcquireCacheAwareReference(*(_QWORD *)(v26 + 32), 1);
        *(IN6_ADDR *)(v28 + 56) = *v7;
        *(_QWORD *)v28 = 0LL;
        *(_QWORD *)(v28 + 8) = 0LL;
        *(_QWORD *)(v28 + 16) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v28, 0LL, 0LL);
        v29 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        v30 = EvaluateCurrentState(&g_Feature_4200569145_62572832_FeatureDescriptorDetails);
        v31 = v38;
        if ( v30 )
          RtlAcquireWriteLockAtDpcLevel(v38 + 384, v41);
        do
          v32 = IppRandomValue;
        while ( v32 != _InterlockedCompareExchange(
                         &IppRandomValue,
                         1664525 * IppRandomValue + 1013904223,
                         IppRandomValue) );
        started = TtStartTimerEx(*(_QWORD *)(v31 + 712), v28, v29, 1);
        if ( started )
          IppTimerUpdateNextExpirationTick(v29, started);
        if ( (unsigned int)EvaluateCurrentState(&g_Feature_4200569145_62572832_FeatureDescriptorDetails) )
          RtlReleaseWriteLockFromDpcLevel(v34, v41);
      }
      if ( *(_DWORD *)(v26 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v26);
      }
      else
      {
        v35 = *(_QWORD *)(v26 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v35
                                          + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v26);
        }
      }
      result = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(result + 140) = 0;
    }
    else
    {
LABEL_7:
      result = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
  }
  return result;
}
