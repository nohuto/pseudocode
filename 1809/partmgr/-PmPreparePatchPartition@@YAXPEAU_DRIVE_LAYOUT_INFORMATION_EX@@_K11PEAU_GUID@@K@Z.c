/*
 * XREFs of ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C000F474
 * Callers:
 *     PmStitchPartition @ 0x1C000FB08 (PmStitchPartition.c)
 * Callees:
 *     ?PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z @ 0x1C000F368 (-PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z.c)
 *     ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000F520 (-PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmNameFromGuid @ 0x1C000FA10 (PmNameFromGuid.c)
 */

void __fastcall PmPreparePatchPartition(
        struct _DRIVE_LAYOUT_INFORMATION_EX *a1,
        __int64 a2,
        LARGE_INTEGER a3,
        DWORD64 a4,
        struct _GUID *a5,
        unsigned int a6)
{
  struct _PARTITION_INFORMATION_EX *Entry; // rax
  __int64 PartitionCount; // r10
  __int64 v11; // rdi
  LARGE_INTEGER v12; // r11
  __int64 v13; // rdx

  Entry = PmGetEntry(a1, a6);
  PartitionCount = a1->PartitionCount;
  v11 = PartitionCount;
  a1->PartitionCount = PartitionCount + 1;
  a1->PartitionEntry[v11].PartitionNumber = 0;
  a1->PartitionEntry[v11].PartitionStyle = PARTITION_STYLE_GPT;
  a1->PartitionEntry[v11].StartingOffset = v12;
  a1->PartitionEntry[v11].PartitionLength = a3;
  a1->PartitionEntry[v11].RewritePartition = 1;
  a1->PartitionEntry[v11].Gpt.Attributes = a4;
  a1->PartitionEntry[v11].Gpt.PartitionType = PARTITION_PATCH_GUID;
  PmNameFromGuid(&Entry->Gpt.PartitionId, v13, &a1->PartitionEntry[0].Gpt.Name[72 * PartitionCount]);
  a1->PartitionEntry[v11].Gpt.PartitionId = *a5;
  PmSortLayoutEx(a1);
}
