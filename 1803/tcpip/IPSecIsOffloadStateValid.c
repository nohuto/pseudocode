/*
 * XREFs of IPSecIsOffloadStateValid @ 0x1C022ADDC
 * Callers:
 *     IPSecCheckSaForOffloadProcessing @ 0x1C022A844 (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C015E2A8 (IN6_IS_ADDR_TEREDO.c)
 *     IPSecDeRefItomIf @ 0x1C0175D0C (IPSecDeRefItomIf.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C01781F8 (IPSecIsRunningOnXboxOne.c)
 *     IPSecFindAndRefUpInterface @ 0x1C02214C0 (IPSecFindAndRefUpInterface.c)
 */

char __fastcall IPSecIsOffloadStateValid(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rcx
  __int64 *v4; // r9
  __int64 v6; // rcx
  int v7; // esi
  unsigned int v8; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+60h] [rbp+18h] BYREF

  if ( IPSecIsRunningOnXboxOne()
    && *(_DWORD *)(v3 + 120) == 6
    && (IN6_IS_ADDR_TEREDO((_DWORD *)(v3 + 1012)) || IN6_IS_ADDR_TEREDO((_DWORD *)(a1 + 1028))) )
  {
    return 1;
  }
  if ( *(_QWORD *)(a1 + 872) == *v4 )
  {
    if ( *(_DWORD *)(a1 + 864) == gIPSecIfdbEpoch )
      return 1;
    v10 = 0LL;
    if ( !IPSecFindAndRefUpInterface(v4, v2, &v10) )
    {
      v7 = gIPSecIfdbEpoch;
      v8 = *((_DWORD *)v10 + 27);
      IPSecDeRefItomIf(v6, (PVOID *)&v10);
      if ( *(_DWORD *)(a1 + 864) >= v8 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
        *(_DWORD *)(a1 + 864) = v7;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_3385ef317c283219dc94e0826d11dc7d_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return 0;
}
