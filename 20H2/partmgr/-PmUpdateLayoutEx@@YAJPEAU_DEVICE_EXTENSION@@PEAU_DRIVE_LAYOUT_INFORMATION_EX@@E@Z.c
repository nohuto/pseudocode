/*
 * XREFs of ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00017B4
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C00013EC (PmGetDriveLayoutEx.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0001890 (PmWakeupNotificationWorkItem.c)
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0001920 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0001C30 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmSetLegacyRemovableFlag @ 0x1C000221C (PmSetLegacyRemovableFlag.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000F2BC (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmLayoutHasIds @ 0x1C001CA38 (PmLayoutHasIds.c)
 *     PmValidateIds @ 0x1C001CBA8 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001CC48 (PmUpdateAttributes.c)
 */

__int64 __fastcall PmUpdateLayoutEx(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v2; // esi
  int updated; // eax
  KIRQL v6; // bl

  v2 = 0;
  if ( (*((_DWORD *)a1 + 128) & 1) != 0 )
  {
    PmSetLegacyRemovableFlag();
    if ( (*((_DWORD *)a1 + 128) & 0x800) != 0 )
    {
      updated = PmUpdatePartitionsLegacyRemovable(a1, a2);
    }
    else
    {
      if ( (unsigned __int8)PmLayoutHasIds(a2) )
      {
        v2 = PmUpdateAttributes(a1, a2);
        if ( v2 < 0 )
          return (unsigned int)v2;
        v2 = PmValidateIds(a1, a2);
        if ( v2 < 0 )
          return (unsigned int)v2;
      }
      updated = PmUpdatePartitions(a1, a2);
    }
    v2 = updated;
    if ( updated >= 0 )
    {
      v2 = PmAssociatePartitions(a1, a2);
      if ( v2 >= 0 )
      {
        v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
        PmWakeupNotificationWorkItem(a1);
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v6);
      }
    }
  }
  return (unsigned int)v2;
}
