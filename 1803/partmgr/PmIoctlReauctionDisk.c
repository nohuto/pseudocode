/*
 * XREFs of PmIoctlReauctionDisk @ 0x1C000C5F0
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002620 (PmFilterDeviceControl.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00012E0 (PmWakeupNotificationWorkItem.c)
 *     PmSetInitialDiskAttributes @ 0x1C001DAE8 (PmSetInitialDiskAttributes.c)
 */

__int64 __fastcall PmIoctlReauctionDisk(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v2; // esi
  KIRQL v3; // al
  KIRQL v4; // bl

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0;
  KeWaitForSingleObject((PVOID)(v1 + 64), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(v1 + 604) )
  {
    v2 = -1073741637;
  }
  else
  {
    *(GUID *)(v1 + 544) = GUID_NULL;
    PmSetInitialDiskAttributes(v1);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 120));
    *(_DWORD *)(v1 + 504) |= 0x200u;
    v4 = v3;
    PmWakeupNotificationWorkItem(v1);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 120), v4);
  }
  KeReleaseMutex((PRKMUTEX)(v1 + 64), 0);
  return v2;
}
