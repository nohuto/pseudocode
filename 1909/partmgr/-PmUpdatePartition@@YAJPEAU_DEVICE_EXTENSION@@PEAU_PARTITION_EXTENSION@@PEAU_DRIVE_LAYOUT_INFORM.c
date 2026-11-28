/*
 * XREFs of ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x1C0003950
 * Callers:
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003600 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C0003A48 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     ?PmBuildUniqueId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C0009D90 (-PmBuildUniqueId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmBuildStableGuid@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C00224E4 (-PmBuildStableGuid@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartition(
        KSPIN_LOCK *a1,
        struct _PARTITION_EXTENSION *a2,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a3,
        int a4,
        struct _PARTITION_INFORMATION_EX *a5)
{
  struct _PARTITION_INFORMATION_EX *v5; // r15
  unsigned int v9; // r14d
  KIRQL v10; // al
  __int64 result; // rax

  v5 = (struct _PARTITION_INFORMATION_EX *)((char *)a2 + 168);
  v9 = PmVerifyPropertyChange(a5, (struct _PARTITION_INFORMATION_EX *)((char *)a2 + 168));
  v10 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  *((_DWORD *)a2 + 10) |= v9;
  *((_DWORD *)a2 + 40) = a4;
  *v5 = *a5;
  KeReleaseSpinLock(a1 + 14, v10);
  if ( (v9 & 0x20) == 0 )
    return 0LL;
  result = PmBuildStableGuid((struct _DEVICE_EXTENSION *)a1, a2);
  if ( (int)result >= 0 )
    return PmBuildUniqueId((struct _DEVICE_EXTENSION *)a1, a2);
  return result;
}
