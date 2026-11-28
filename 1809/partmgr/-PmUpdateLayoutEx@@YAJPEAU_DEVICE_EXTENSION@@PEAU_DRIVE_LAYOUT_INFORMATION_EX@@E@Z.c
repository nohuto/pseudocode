/*
 * XREFs of ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002FDC
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002C60 (PmGetDriveLayoutEx.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00030C4 (PmWakeupNotificationWorkItem.c)
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003150 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmSetLegacyRemovableFlag @ 0x1C0003544 (PmSetLegacyRemovableFlag.c)
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003640 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00056E0 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmLayoutHasIds @ 0x1C001B868 (PmLayoutHasIds.c)
 *     PmValidateIds @ 0x1C001B9D0 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001BB78 (PmUpdateAttributes.c)
 */

__int64 __fastcall PmUpdateLayoutEx(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v2; // esi
  int updated; // eax
  KIRQL v6; // bl

  v2 = 0;
  if ( (*((_DWORD *)a1 + 126) & 1) != 0 )
  {
    PmSetLegacyRemovableFlag();
    if ( (*((_DWORD *)a1 + 126) & 0x800) != 0 )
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
        v2 = PmValidateIds(a1);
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
        v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
        PmWakeupNotificationWorkItem(a1);
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v6);
      }
    }
  }
  return (unsigned int)v2;
}
