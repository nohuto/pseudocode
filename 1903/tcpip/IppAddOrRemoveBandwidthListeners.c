/*
 * XREFs of IppAddOrRemoveBandwidthListeners @ 0x1C006B634
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C006AFD0 (IpNlpSetPathInfo.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BAD00 (Ipv4SetAllPathParameters.c)
 * Callees:
 *     IppAddBandwidthListenerUnderLock @ 0x1C006B7F4 (IppAddBandwidthListenerUnderLock.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C017E470 (IppRemoveBandwidthListenerUnderLock.c)
 */

__int64 __fastcall IppAddOrRemoveBandwidthListeners(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // esi
  KIRQL v9; // r15
  _DWORD *v11; // rax
  bool v12; // zf
  _DWORD *v13; // rcx

  v4 = 0;
  if ( a3 != -1 || a4 != -1 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( a3 == 1 )
    {
      v4 = IppAddBandwidthListenerUnderLock(a1, a2 + 8);
    }
    else
    {
      if ( a3 )
      {
LABEL_5:
        if ( a4 == 1 )
        {
          v4 = IppAddBandwidthListenerUnderLock(a1, a2 + 16);
          goto LABEL_7;
        }
        if ( a4 )
        {
LABEL_7:
          if ( v4 < 0 )
          {
            if ( a3 == 1 )
            {
              IppRemoveBandwidthListenerUnderLock(a1, a2 + 8);
            }
            else if ( !a3 )
            {
              IppAddBandwidthListenerUnderLock(a1, a2 + 8);
            }
          }
          goto LABEL_8;
        }
        v13 = *(_DWORD **)(a2 + 16);
        if ( !v13 || (v12 = *v13 == 1, --*v13, !v12) )
        {
LABEL_21:
          v4 = 0;
          goto LABEL_7;
        }
        ExFreePoolWithTag(*(PVOID *)(a2 + 16), 0);
        *(_QWORD *)(a2 + 16) = 0LL;
        *(_DWORD *)(a1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(a1 + 80) )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 80), 0xFFFFFFFF) == 1 )
          {
            IppCleanupPathForReuse(a1);
            FsbFree(a1);
          }
          goto LABEL_21;
        }
LABEL_24:
        KeBugCheck(0x1Cu);
      }
      v11 = *(_DWORD **)(a2 + 8);
      if ( v11 )
      {
        v12 = (*v11)-- == 1;
        if ( v12 )
        {
          ExFreePoolWithTag(*(PVOID *)(a2 + 8), 0);
          *(_QWORD *)(a2 + 8) = 0LL;
          *(_DWORD *)(a1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(a1 + 80) )
            goto LABEL_24;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 80), 0xFFFFFFFF) == 1 )
          {
            IppCleanupPathForReuse(a1);
            FsbFree(a1);
          }
        }
      }
    }
    if ( v4 < 0 )
    {
LABEL_8:
      KeReleaseSpinLock((PKSPIN_LOCK)a2, v9);
      return (unsigned int)v4;
    }
    goto LABEL_5;
  }
  return 0LL;
}
