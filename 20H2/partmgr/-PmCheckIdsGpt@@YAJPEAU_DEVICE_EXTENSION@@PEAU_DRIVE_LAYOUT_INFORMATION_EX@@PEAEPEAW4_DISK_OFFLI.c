/*
 * XREFs of ?PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x1C001EA64
 * Callers:
 *     ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x1C0002734 (-PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_.c)
 * Callees:
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x1C0027428 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 */

__int64 __fastcall PmCheckIdsGpt(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned __int8 *a3,
        enum _DISK_OFFLINE_REASON *a4)
{
  PDEVICE_OBJECT v4; // rax
  unsigned int IsRedundantPath; // edi
  __int64 v8; // r12
  __int64 v11; // rax
  struct _DEVICE_EXTENSION **v12; // rax
  DWORD PartitionCount; // r8d
  __int64 i; // rsi
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 j; // rdx
  struct _DEVICE_EXTENSION *inserted; // rax
  char *v19; // rsi
  struct _DEVICE_EXTENSION **v20; // rcx
  __int64 v21; // r14
  char *v22; // rax
  char **v23; // rcx
  __int64 v25; // r9
  __int128 Buffer; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v27[24]; // [rsp+30h] [rbp-20h]
  unsigned __int8 v28; // [rsp+98h] [rbp+48h] BYREF
  BOOLEAN NewElement; // [rsp+A0h] [rbp+50h] BYREF

  v4 = PmControlObject;
  IsRedundantPath = 0;
  v28 = 0;
  NewElement = 0;
  *(_DWORD *)a4 = 4;
  v8 = *((_QWORD *)v4 + 8);
  *(_QWORD *)&v27[16] = 0LL;
  *a3 = 0;
  v11 = *(_QWORD *)&a2->Mbr - *(_QWORD *)&GUID_NULL.Data1;
  Buffer = 0LL;
  *(_OWORD *)v27 = 0LL;
  if ( !v11 )
    v11 = *(_QWORD *)a2->Gpt.DiskId.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v11 )
  {
    *(_OWORD *)&v27[8] = *(_OWORD *)&a2->Mbr.Signature;
    v12 = (struct _DEVICE_EXTENSION **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 296), &Buffer);
    if ( v12 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v12[2], &v28);
      if ( (IsRedundantPath & 0x80000000) == 0 && v28 )
        *(_DWORD *)a4 = 2;
      return IsRedundantPath;
    }
  }
  else
  {
    *a3 = 1;
  }
  PartitionCount = a2->PartitionCount;
  for ( i = 0LL; (unsigned int)i < PartitionCount; i = (unsigned int)(i + 1) )
  {
    v15 = *(_QWORD *)&a2->PartitionEntry[i].Gpt.PartitionId.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v15 )
      v15 = *(_QWORD *)a2->PartitionEntry[i].Gpt.PartitionId.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v15 )
    {
      v16 = *(_QWORD *)&a2->PartitionEntry[i].Gpt.PartitionId.Data1 - *(_QWORD *)&a2->Mbr;
      if ( !v16 )
        v16 = *(_QWORD *)a2->PartitionEntry[i].Gpt.PartitionId.Data4 - *(_QWORD *)a2->Gpt.DiskId.Data4;
      if ( !v16 )
        return IsRedundantPath;
      for ( j = (unsigned int)(i + 1); (unsigned int)j < PartitionCount; j = (unsigned int)(j + 1) )
      {
        v25 = *(_QWORD *)&a2->PartitionEntry[i].Gpt.PartitionId.Data1
            - *(_QWORD *)&a2->PartitionEntry[j].Gpt.PartitionId.Data1;
        if ( !v25 )
          v25 = *(_QWORD *)a2->PartitionEntry[i].Gpt.PartitionId.Data4
              - *(_QWORD *)a2->PartitionEntry[j].Gpt.PartitionId.Data4;
        if ( !v25 )
          return IsRedundantPath;
      }
      *(GUID *)&v27[8] = a2->PartitionEntry[i].Gpt.PartitionId;
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 296), &Buffer) )
        return IsRedundantPath;
    }
    else
    {
      *a3 = 1;
    }
    PartitionCount = a2->PartitionCount;
  }
  *(_DWORD *)a4 = 0;
  if ( !*a3 )
  {
    *(_OWORD *)&v27[8] = *(_OWORD *)&a2->Mbr.Signature;
    inserted = (struct _DEVICE_EXTENSION *)RtlInsertElementGenericTableAvl(
                                             (PRTL_AVL_TABLE)(v8 + 296),
                                             &Buffer,
                                             0x28u,
                                             &NewElement);
    if ( !inserted )
      return (unsigned int)-1073741670;
    v19 = (char *)a1 + 632;
    v20 = (struct _DEVICE_EXTENSION **)*((_QWORD *)a1 + 80);
    if ( *v20 != (struct _DEVICE_EXTENSION *)((char *)a1 + 632) )
LABEL_34:
      __fastfail(3u);
    *(_QWORD *)inserted = v19;
    v21 = 0LL;
    *((_QWORD *)inserted + 1) = v20;
    *v20 = inserted;
    *((_QWORD *)a1 + 80) = inserted;
    *((_QWORD *)inserted + 2) = a1;
    if ( a2->PartitionCount )
    {
      while ( 1 )
      {
        *(GUID *)&v27[8] = a2->PartitionEntry[v21].Gpt.PartitionId;
        v22 = (char *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 296), &Buffer, 0x28u, &NewElement);
        if ( !v22 )
          return (unsigned int)-1073741670;
        v23 = (char **)*((_QWORD *)a1 + 80);
        if ( *v23 != v19 )
          goto LABEL_34;
        *(_QWORD *)v22 = v19;
        v21 = (unsigned int)(v21 + 1);
        *((_QWORD *)v22 + 1) = v23;
        *v23 = v22;
        *((_QWORD *)a1 + 80) = v22;
        *((_QWORD *)v22 + 2) = a1;
        if ( (unsigned int)v21 >= a2->PartitionCount )
          return IsRedundantPath;
      }
    }
  }
  return IsRedundantPath;
}
