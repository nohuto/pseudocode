/*
 * XREFs of ?PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003530
 * Callers:
 *     <none>
 * Callees:
 *     ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003560 (-PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

int __fastcall PartitionWrite(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 8) + 40LL) & 8) == 0 )
    return PartitionIo(a1, a2);
  *((_QWORD *)a2 + 7) = 0LL;
  *((_DWORD *)a2 + 12) = -1073741810;
  IofCompleteRequest(a2, 0);
  return -1073741810;
}
