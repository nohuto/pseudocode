/*
 * XREFs of ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000EF10
 * Callers:
 *     PmStitchPartition @ 0x1C000F990 (PmStitchPartition.c)
 * Callees:
 *     ?PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z @ 0x1C000EED0 (-PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z.c)
 *     ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000F090 (-PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmNameFromGuid @ 0x1C000F894 (PmNameFromGuid.c)
 */

void __fastcall PmPrepareDiscoveryPartition(
        struct _DRIVE_LAYOUT_INFORMATION_EX *a1,
        LARGE_INTEGER a2,
        LARGE_INTEGER a3,
        struct _GUID *a4,
        unsigned int a5)
{
  struct _PARTITION_INFORMATION_EX *Entry; // rax
  __int64 PartitionCount; // r10
  struct _PARTITION_INFORMATION_EX *v11; // rdi
  __int64 v12; // rbx
  GUID *p_PartitionId; // rcx
  LARGE_INTEGER PartitionLength; // rax
  __int64 v15; // rdx

  Entry = PmGetEntry(a1, a5);
  PartitionCount = a1->PartitionCount;
  v11 = Entry;
  v12 = PartitionCount;
  a1->PartitionCount = PartitionCount + 1;
  a1->PartitionEntry[v12].PartitionStyle = PARTITION_STYLE_GPT;
  a1->PartitionEntry[v12].StartingOffset.QuadPart = Entry->StartingOffset.QuadPart;
  p_PartitionId = &Entry->Gpt.PartitionId;
  PartitionLength = Entry->PartitionLength;
  a1->PartitionEntry[v12].PartitionNumber = 0;
  a1->PartitionEntry[v12].PartitionLength = PartitionLength;
  a1->PartitionEntry[v12].RewritePartition = 1;
  a1->PartitionEntry[v12].Gpt.Attributes = 0LL;
  a1->PartitionEntry[v12].Gpt.PartitionType = PARTITION_PATCH_GUID;
  PmNameFromGuid(p_PartitionId, v15, &a1->PartitionEntry[0].Gpt.Name[72 * PartitionCount]);
  a1->PartitionEntry[v12].Gpt.PartitionId = *a4;
  v11->StartingOffset = a2;
  v11->PartitionLength = a3;
  v11->RewritePartition = 1;
  PmSortLayoutEx(a1);
}
