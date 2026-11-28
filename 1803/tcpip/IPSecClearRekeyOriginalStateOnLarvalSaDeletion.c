/*
 * XREFs of IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C0219DD4
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C021A1B8 (IPSecDeleteInboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IPSecClearSaAcquireNLBOnConnectionFailure @ 0x1C0173B28 (IPSecClearSaAcquireNLBOnConnectionFailure.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C021ABFC (IPSecGetFilterFromSadbSa.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C021AC34 (IPSecGetFilterInReverseDirection.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02247CC (IPSecLookupSaByIPAddresesAndFilter.c)
 */

void __fastcall IPSecClearRekeyOriginalStateOnLarvalSaDeletion(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  int v4; // eax
  __int64 v5; // rdx
  __int128 v6; // xmm0
  int v7; // eax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v15[64]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v16[21]; // [rsp+80h] [rbp-80h] BYREF

  v13 = 0LL;
  memset(v16, 0, 0x148uLL);
  IPSecGetFilterFromSadbSa(a1, v15);
  IPSecGetFilterInReverseDirection(v15, v16);
  v2 = *(_OWORD *)(a1 + 224);
  v3 = *(_OWORD *)(a1 + 240);
  *(_QWORD *)&v16[4] = *(_QWORD *)(a1 + 296);
  v4 = *(_DWORD *)(a1 + 504);
  LOBYTE(v5) = 1;
  *(_OWORD *)((char *)&v16[5] + 8) = v2;
  DWORD2(v16[11]) = 1;
  v6 = *(_OWORD *)(a1 + 256);
  HIDWORD(v16[4]) = v4 | 0x100000;
  v7 = *(_DWORD *)(a1 + 368);
  *(_OWORD *)((char *)&v16[6] + 8) = v3;
  LODWORD(v16[16]) = v7;
  *(_QWORD *)&v3 = *(_QWORD *)(a1 + 272);
  *(_OWORD *)((char *)&v16[7] + 8) = v6;
  v8 = *(_OWORD *)(a1 + 336);
  *((_QWORD *)&v16[8] + 1) = v3;
  v9 = *(_OWORD *)(a1 + 352);
  v16[10] = v8;
  v16[15] = v9;
  if ( !IPSecLookupSaByIPAddresesAndFilter(v16, v5, &v13) )
  {
    v10 = v13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 496), &LockHandle);
    v11 = *(_DWORD *)(v10 + 504);
    if ( (v11 & 0x8000000) != 0 )
    {
      *(_DWORD *)(v10 + 504) = v11 | 0x10;
      IPSecClearSaAcquireNLBOnConnectionFailure(v10);
      v11 = *(_DWORD *)(v10 + 504);
    }
    *(_DWORD *)(v10 + 504) = v11 & 0xFFFFFFFB;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = *(_QWORD *)(v10 + 8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 496), &LockHandle);
    *(_DWORD *)(v12 + 504) &= ~4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
