/*
 * XREFs of IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C023F534
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023F970 (IPSecDeleteInboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IPSecClearSaAcquireNLBOnConnectionFailure @ 0x1C019C23C (IPSecClearSaAcquireNLBOnConnectionFailure.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C0240420 (IPSecGetFilterInReverseDirection.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02499B8 (IPSecLookupSaByIPAddresesAndFilter.c)
 */

void __fastcall IPSecClearRekeyOriginalStateOnLarvalSaDeletion(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  int v8; // eax
  __int64 v9; // rdx
  __int128 v10; // xmm0
  int v11; // eax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v20[21]; // [rsp+80h] [rbp-80h] BYREF

  v17 = 0LL;
  memset(v20, 0, 0x148uLL);
  v2 = *(_OWORD *)(a1 + 1016);
  v3 = *(_OWORD *)(a1 + 1032);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v19[0] = v2;
  v4 = *(_OWORD *)(a1 + 1048);
  v19[1] = v3;
  v5 = *(_OWORD *)(a1 + 1064);
  v19[2] = v4;
  v19[3] = v5;
  IPSecGetFilterInReverseDirection(v19, v20);
  v6 = *(_OWORD *)(a1 + 224);
  v7 = *(_OWORD *)(a1 + 240);
  *(_QWORD *)&v20[4] = *(_QWORD *)(a1 + 296);
  v8 = *(_DWORD *)(a1 + 504);
  LOBYTE(v9) = 1;
  *(_OWORD *)((char *)&v20[5] + 8) = v6;
  DWORD2(v20[11]) = 1;
  v10 = *(_OWORD *)(a1 + 256);
  HIDWORD(v20[4]) = v8 | 0x100000;
  v11 = *(_DWORD *)(a1 + 368);
  *(_OWORD *)((char *)&v20[6] + 8) = v7;
  LODWORD(v20[16]) = v11;
  *(_QWORD *)&v7 = *(_QWORD *)(a1 + 272);
  *(_OWORD *)((char *)&v20[7] + 8) = v10;
  v12 = *(_OWORD *)(a1 + 336);
  *((_QWORD *)&v20[8] + 1) = v7;
  v13 = *(_OWORD *)(a1 + 352);
  v20[10] = v12;
  v20[15] = v13;
  if ( !IPSecLookupSaByIPAddresesAndFilter(v20, v9, &v17) )
  {
    v14 = v17;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v17 + 496), &LockHandle);
    v15 = *(_DWORD *)(v14 + 504);
    if ( (v15 & 0x8000000) != 0 )
    {
      *(_DWORD *)(v14 + 504) = v15 | 0x10;
      IPSecClearSaAcquireNLBOnConnectionFailure(v14);
      v15 = *(_DWORD *)(v14 + 504);
    }
    *(_DWORD *)(v14 + 504) = v15 & 0xFFFFFFFB;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = *(_QWORD *)(v14 + 8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 496), &LockHandle);
    *(_DWORD *)(v16 + 504) &= ~4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
