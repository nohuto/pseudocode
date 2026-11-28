/*
 * XREFs of ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C0005870
 * Callers:
 *     PmSetLegacyRemovableFlag @ 0x1C0003544 (PmSetLegacyRemovableFlag.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00056E0 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     ?PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z @ 0x1C000F184 (-PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z.c)
 *     ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000F520 (-PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall PmIsEntryUnused(struct _DRIVE_LAYOUT_INFORMATION_EX *a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  char v4; // dl
  __int64 v5; // r9
  BYTE PartitionType; // al
  __int64 v8; // rax
  bool v9; // zf

  v3 = a2;
  v4 = 0;
  v5 = v3;
  if ( a1->PartitionStyle )
  {
    if ( a1->PartitionStyle != 1 )
      return v4;
    v8 = *(_QWORD *)&a1->PartitionEntry[v3].Mbr.PartitionType - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v8 )
      v8 = *(_QWORD *)a1->PartitionEntry[v5].Gpt.PartitionType.Data4 - *(_QWORD *)GUID_NULL.Data4;
    v9 = v8 == 0;
  }
  else
  {
    PartitionType = a1->PartitionEntry[v3].Mbr.PartitionType;
    if ( !PartitionType )
      return 1;
    if ( !a3 )
      return v4;
    if ( PartitionType == 5 )
      return 1;
    v9 = PartitionType == 15;
  }
  if ( !v9 )
    return v4;
  return 1;
}
