/*
 * XREFs of IppCleanupIpsServiceChain @ 0x1C018CFFC
 * Callers:
 *     IppCreateInterface @ 0x1C00BD2C8 (IppCreateInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C00BDE00 (IppInitializeIpsServiceChain.c)
 *     IpFlcDeleteInterface @ 0x1C0175EC0 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDisableIpsServiceChain @ 0x1C00BDF44 (IppDisableIpsServiceChain.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C018E804 (IppRemoveIpsClientFromServiceChain.c)
 */

void __fastcall IppCleanupIpsServiceChain(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_0b67eb8230c33221029e2a105dc8c324_Traceguids,
      *(_DWORD *)(a1 + 8));
  }
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 19624), &LockHandle);
    while ( *(_DWORD *)(v2 + 19632) )
      ;
    IppDisableIpsServiceChain(v3);
    while ( *(_QWORD *)v3 != v3 )
      IppRemoveIpsClientFromServiceChain(a1, v3, 0LL, *(_QWORD *)v3);
    *(_BYTE *)(v3 + 41) = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
