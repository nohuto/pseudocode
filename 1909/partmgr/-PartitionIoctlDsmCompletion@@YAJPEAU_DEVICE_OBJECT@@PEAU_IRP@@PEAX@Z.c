/*
 * XREFs of ?PartitionIoctlDsmCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C00027F0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C000B140 (memmove.c)
 */

__int64 __fastcall PartitionIoctlDsmCompletion(struct _DEVICE_OBJECT *a1, struct _IRP *a2, void *a3)
{
  __int64 v3; // rax
  bool v6; // zf
  size_t v7; // rdx
  void *v8; // rsi

  v3 = *((_QWORD *)a2 + 23);
  v6 = *((_BYTE *)a2 + 65) == 0;
  v7 = *(unsigned int *)(v3 + 8);
  v8 = (void *)*((_QWORD *)a2 + 3);
  if ( !v6 )
    *(_BYTE *)(v3 + 3) |= 1u;
  if ( (_DWORD)v7 )
    memmove(a3, v8, v7);
  *((_QWORD *)a2 + 3) = a3;
  ExFreePoolWithTag(v8, 0);
  return 0LL;
}
