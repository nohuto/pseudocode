/*
 * XREFs of LfsFlushHeadOfTheLog @ 0x1C000D250
 * Callers:
 *     LfsFlushLfcb @ 0x1C000BC70 (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C0110EB0 (LfsWriteRestartArea.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LfsFlushHeadOfTheLog(__int64 a1, LARGE_INTEGER a2, struct _KEVENT *a3, _IO_STATUS_BLOCK *a4)
{
  NTSTATUS result; // eax
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp+10h] BYREF

  FileOffset = a2;
  if ( (*(_DWORD *)(a1 + 428) & 0x4000000) == 0 )
    return IoSynchronousPageWrite(*(PFILE_OBJECT *)(a1 + 24), *(PMDL *)(a1 + 520), &FileOffset, a3, a4);
  CcUnpinData(*(PVOID *)(a1 + 536));
  CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL), &FileOffset, *(_DWORD *)(a1 + 544), a4);
  result = 0;
  *(_QWORD *)(a1 + 536) = 0LL;
  return result;
}
