/*
 * XREFs of ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0009D00
 * Callers:
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C0022244 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     <none>
 */

void __fastcall PmSetPartitionFlags(struct _PARTITION_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 v4; // r10
  int v5; // ecx
  _DWORD *v6; // r11
  int v7; // r9d
  __int64 v8; // rdx
  _DWORD *v9; // r11
  int v10; // r9d
  __int64 v11; // rcx

  v4 = *((_QWORD *)PmControlObject + 8);
  if ( *(_BYTE *)(*((_QWORD *)a1 + 3) + 588LL) )
  {
    v5 = *((_DWORD *)a1 + 42);
    if ( v5 )
    {
      if ( v5 != 1 )
        return;
      v9 = *(_DWORD **)(v4 + 184);
      v10 = 0;
      if ( !*v9 )
        return;
      while ( 1 )
      {
        v8 = (__int64)&v9[7 * v10 + 1];
        if ( *(_DWORD *)v8 == 1 )
        {
          v11 = *(_QWORD *)(v8 + 8) - *(_QWORD *)&a2->Mbr;
          if ( !v11 )
            v11 = *(_QWORD *)(v8 + 16) - *(_QWORD *)a2->Gpt.DiskId.Data4;
          if ( !v11 && *(_DWORD *)(v8 + 4) == *((_DWORD *)a1 + 48) )
            break;
        }
        if ( (unsigned int)++v10 >= *v9 )
          return;
      }
    }
    else
    {
      v6 = *(_DWORD **)(v4 + 184);
      v7 = 0;
      if ( !*v6 )
        return;
      while ( 1 )
      {
        v8 = (__int64)&v6[7 * v7 + 1];
        if ( !*(_DWORD *)v8 && *(_DWORD *)(v8 + 8) == a2->Mbr.Signature && *(_DWORD *)(v8 + 4) == *((_DWORD *)a1 + 48) )
          break;
        if ( (unsigned int)++v7 >= *v6 )
          return;
      }
    }
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 48LL) |= *(_DWORD *)(v8 + 24) & 0xFFFFFFBF;
  }
}
