/*
 * XREFs of PmSetDriveLayoutEx @ 0x1C001D958
 * Callers:
 *     PmIoctlSetDriveLayoutEx @ 0x1C001D858 (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlSetDriveLayout @ 0x1C0024A68 (PmIoctlSetDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C60 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000694C (PmInvalidatePartitionTableCache.c)
 *     PmWritePartitionTable @ 0x1C0006A64 (PmWritePartitionTable.c)
 *     PmCreateDisk @ 0x1C001D824 (PmCreateDisk.c)
 *     ?PmCheckServicePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x1C0026CE4 (-PmCheckServicePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z.c)
 */

int __fastcall PmSetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, unsigned int *a2)
{
  int result; // eax
  int v5; // ecx
  __int128 v6; // xmm0
  struct _CREATE_DISK v7; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_BYTE *)a1 + 596)
    || !*(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 177LL)
    || (result = PmCheckServicePartitions(a1, (struct SC_DISK_LAYOUT *)a2), result >= 0) )
  {
    if ( a2[1] )
    {
      result = PmWritePartitionTable(*((_QWORD *)a1 + 2), (struct SC_DISK_LAYOUT *)a2);
      if ( result >= 0 )
      {
        PmInvalidatePartitionTableCache((__int64)a1);
        return PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
      }
    }
    else
    {
      v5 = *a2;
      *(_OWORD *)&v7.PartitionStyle = *a2;
      *(_QWORD *)&v7.Gpt.DiskId.Data4[4] = 0LL;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = *(_OWORD *)(a2 + 2);
          v7.Gpt.MaxPartitionCount = 0;
          *(_OWORD *)&v7.Mbr.Signature = v6;
        }
      }
      else
      {
        v7.Mbr.Signature = a2[2];
      }
      return PmCreateDisk(a1, &v7);
    }
  }
  return result;
}
