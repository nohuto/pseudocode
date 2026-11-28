/*
 * XREFs of LfsFlushHeadOfTheLog @ 0x1C0009D6C
 * Callers:
 *     LfsFlushLfcb @ 0x1C00087F0 (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C00FF33C (LfsWriteRestartArea.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsFlushHeadOfTheLog(__int64 a1, LARGE_INTEGER a2, struct _KEVENT *a3, _IO_STATUS_BLOCK *a4)
{
  unsigned int v6; // edi
  __int64 v8; // rcx
  ULONG v9; // r8d
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp+10h] BYREF

  FileOffset = a2;
  if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
  {
    CcUnpinData(*(PVOID *)(a1 + 536));
    v8 = *(_QWORD *)(a1 + 24);
    v9 = *(_DWORD *)(a1 + 544);
    v6 = 0;
    *(_QWORD *)(a1 + 536) = 0LL;
    CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v8 + 40), &FileOffset, v9, a4);
  }
  else
  {
    return (unsigned int)IoSynchronousPageWrite(*(PFILE_OBJECT *)(a1 + 24), *(PMDL *)(a1 + 520), &FileOffset, a3, a4);
  }
  return v6;
}
