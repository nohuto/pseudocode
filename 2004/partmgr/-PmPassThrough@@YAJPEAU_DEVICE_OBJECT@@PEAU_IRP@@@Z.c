/*
 * XREFs of ?PmPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmPassThrough(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rsi
  NTSTATUS v4; // eax
  unsigned __int32 v5; // ebx

  v2 = *((_QWORD *)a1 + 8);
  v4 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v5 = v4;
  if ( v4 < 0 )
  {
    *((_DWORD *)a2 + 12) = v4;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    ++*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) += 72LL;
    v5 = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
  }
  return v5;
}
