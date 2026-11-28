/*
 * XREFs of ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E35C
 * Callers:
 *     ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000E1E4 (-PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z.c)
 *     ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C000E2B0 (-PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z.c)
 *     PmStitchPartition @ 0x1C000E920 (PmStitchPartition.c)
 * Callees:
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C0005574 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 */

void __fastcall PmSortLayoutEx(struct _DRIVE_LAYOUT_INFORMATION_EX *a1)
{
  DWORD PartitionCount; // r11d
  unsigned int v3; // ebx
  PARTITION_INFORMATION_EX *PartitionEntry; // rsi
  unsigned int v5; // r11d
  __int64 QuadPart; // r12
  LARGE_INTEGER *v7; // r15
  unsigned int v8; // ebp
  LARGE_INTEGER *p_StartingOffset; // r14
  char IsEntryUnused; // al
  __int64 v11; // rcx
  LARGE_INTEGER *v12; // rax
  __int128 v13; // [rsp+20h] [rbp-B8h]
  __int128 v14; // [rsp+30h] [rbp-A8h]
  __int128 v15; // [rsp+40h] [rbp-98h]
  GUID PartitionId; // [rsp+50h] [rbp-88h]
  __int128 v17; // [rsp+60h] [rbp-78h]
  __int128 v18; // [rsp+70h] [rbp-68h]
  __int128 v19; // [rsp+80h] [rbp-58h]
  __int128 v20; // [rsp+90h] [rbp-48h]
  __int128 v21; // [rsp+A0h] [rbp-38h]

  PartitionCount = a1->PartitionCount;
  if ( !a1->PartitionStyle && PartitionCount >= 4 )
    PartitionCount = 4;
  if ( PartitionCount )
  {
    v3 = 1;
    PartitionEntry = a1->PartitionEntry;
    do
    {
      QuadPart = 0x7FFFFFFFFFFFFFFFLL;
      if ( !PmIsEntryUnused(a1, v3 - 1, 0) )
        QuadPart = PartitionEntry->StartingOffset.QuadPart;
      v7 = 0LL;
      v8 = v3;
      if ( v3 < v5 )
      {
        p_StartingOffset = &a1->PartitionEntry[v3].StartingOffset;
        do
        {
          IsEntryUnused = PmIsEntryUnused(a1, v8, 0);
          v11 = 0x7FFFFFFFFFFFFFFFLL;
          if ( !IsEntryUnused )
            v11 = p_StartingOffset->QuadPart;
          v12 = p_StartingOffset - 1;
          if ( v11 >= QuadPart )
            v12 = v7;
          ++v8;
          p_StartingOffset += 18;
          v7 = v12;
        }
        while ( v8 < v5 );
        if ( v12 )
        {
          v13 = *(_OWORD *)&PartitionEntry->PartitionStyle;
          v14 = *(_OWORD *)&PartitionEntry->PartitionLength.LowPart;
          v15 = *(_OWORD *)&PartitionEntry->Mbr.PartitionType;
          PartitionId = PartitionEntry->Gpt.PartitionId;
          v17 = *(_OWORD *)&PartitionEntry->Gpt.Attributes;
          v18 = *(_OWORD *)&PartitionEntry->Gpt.Name[4];
          v19 = *(_OWORD *)&PartitionEntry->Gpt.Name[12];
          v20 = *(_OWORD *)&PartitionEntry->Gpt.Name[20];
          v21 = *(_OWORD *)&PartitionEntry->Gpt.Name[28];
          *(_OWORD *)&PartitionEntry->PartitionStyle = *(_OWORD *)&v12->LowPart;
          *(_OWORD *)&PartitionEntry->PartitionLength.LowPart = *(_OWORD *)&v12[2].LowPart;
          *(_OWORD *)&PartitionEntry->Mbr.PartitionType = *(_OWORD *)&v12[4].LowPart;
          PartitionEntry->Gpt.PartitionId = *(GUID *)&v12[6].LowPart;
          *(_OWORD *)&PartitionEntry->Gpt.Attributes = *(_OWORD *)&v12[8].LowPart;
          *(_OWORD *)&PartitionEntry->Gpt.Name[4] = *(_OWORD *)&v12[10].LowPart;
          *(_OWORD *)&PartitionEntry->Gpt.Name[12] = *(_OWORD *)&v12[12].LowPart;
          *(_OWORD *)&PartitionEntry->Gpt.Name[20] = *(_OWORD *)&v12[14].LowPart;
          *(_OWORD *)&PartitionEntry->Gpt.Name[28] = *(_OWORD *)&v12[16].LowPart;
          *(_OWORD *)&v12->LowPart = v13;
          *(_OWORD *)&v12[2].LowPart = v14;
          *(_OWORD *)&v12[4].LowPart = v15;
          *(GUID *)&v12[6].LowPart = PartitionId;
          *(_OWORD *)&v12[8].LowPart = v17;
          *(_OWORD *)&v12[10].LowPart = v18;
          *(_OWORD *)&v12[12].LowPart = v19;
          *(_OWORD *)&v12[14].LowPart = v20;
          *(_OWORD *)&v12[16].LowPart = v21;
          PartitionEntry->RewritePartition = 1;
          BYTE4(v12[3].QuadPart) = 1;
        }
      }
      ++v3;
      ++PartitionEntry;
    }
    while ( v3 - 1 < v5 );
  }
}
