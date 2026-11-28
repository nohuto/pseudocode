/*
 * XREFs of IppProbeNeighborReachability @ 0x1C00C502C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppStartNeighborTimer @ 0x1C00945EC (IppStartNeighborTimer.c)
 *     IppTraceNeighborState @ 0x1C0185510 (IppTraceNeighborState.c)
 */

void __fastcall IppProbeNeighborReachability(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rbp
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  char v6; // dl
  char v7; // al
  unsigned int v8; // ecx
  unsigned __int16 v9; // di
  int v10; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 8);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 36LL) & 0x10) != 0 && *(_DWORD *)(v1 + 88) == 1 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 288), &LockHandle);
    while ( *(_DWORD *)(v3 + 296) )
      ;
    v6 = *(_BYTE *)(a1 + 68);
    if ( !v6 && (*(_BYTE *)(v3 + 403) & 8) == 0 )
      goto LABEL_17;
    v7 = *(_BYTE *)(a1 + 69);
    if ( (v7 & 8) == 0 )
      goto LABEL_17;
    v8 = v5 - *(_DWORD *)(a1 + 32);
    if ( v8 < 0x78 )
      v9 = 120 - v8;
    else
      v9 = 1;
    if ( v6 )
      *(_BYTE *)(a1 + 69) = v7 | 0x40;
    v10 = *(_DWORD *)(a1 + 64);
    if ( v10 )
    {
      if ( v10 > 0 )
      {
        if ( v10 <= 2 )
        {
          if ( !*(_BYTE *)(a1 + 71) )
            *(_BYTE *)(a1 + 71) = 1;
          goto LABEL_17;
        }
        if ( v10 == 4 )
        {
          if ( (byte_1C020ACB7 & 0x40) != 0 )
            IppTraceNeighborState(a1, 2LL, 5LL);
          *(_DWORD *)(a1 + 64) = 2;
        }
        else if ( (unsigned int)(v10 - 5) <= 1 )
        {
          goto LABEL_17;
        }
      }
    }
    else
    {
      if ( (byte_1C020ACB7 & 0x40) != 0 )
        IppTraceNeighborState(a1, 1LL, 5LL);
      *(_DWORD *)(a1 + 64) = 1;
    }
    *(_BYTE *)(a1 + 71) = 1;
    IppStartNeighborTimer(v3 + 304, a1, v5, v9);
LABEL_17:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
