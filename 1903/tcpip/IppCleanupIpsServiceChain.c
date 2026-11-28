/*
 * XREFs of IppCleanupIpsServiceChain @ 0x1C018E7BC
 * Callers:
 *     IppCreateInterface @ 0x1C00AC62C (IppCreateInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C00AD174 (IppInitializeIpsServiceChain.c)
 *     IpFlcDeleteInterface @ 0x1C0177940 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDisableIpsServiceChain @ 0x1C00AD2B8 (IppDisableIpsServiceChain.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0190034 (IppRemoveIpsClientFromServiceChain.c)
 */

void __fastcall IppCleanupIpsServiceChain(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_8081596673ba3cb6a1782eb08e816b0a_Traceguids,
      *(_DWORD *)(a1 + 8));
  }
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 17528), &LockHandle);
    while ( *(_DWORD *)(v2 + 17536) )
      ;
    IppDisableIpsServiceChain(v3);
    while ( *(_QWORD *)v3 != v3 )
      IppRemoveIpsClientFromServiceChain(a1, v3, 0LL, *(_QWORD *)v3);
    *(_BYTE *)(v3 + 41) = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
