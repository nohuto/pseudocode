/*
 * XREFs of PmPassThrough @ 0x1C0002D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmPassThrough(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  NTSTATUS v4; // eax
  unsigned __int32 v5; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 128), (PVOID)a2, File, 1u, 0x20u);
  v5 = v4;
  if ( v4 < 0 )
  {
    *(_DWORD *)(a2 + 48) = v4;
    IofCompleteRequest((PIRP)a2, 0);
  }
  else
  {
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) += 72LL;
    v5 = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 128), (PVOID)a2, 0x20u);
  }
  return v5;
}
