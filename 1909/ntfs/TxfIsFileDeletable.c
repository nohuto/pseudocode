/*
 * XREFs of TxfIsFileDeletable @ 0x1C00276C4
 * Callers:
 *     NtfsIsFileDeleteable @ 0x1C00F284C (NtfsIsFileDeleteable.c)
 * Callees:
 *     TxfSearchNoRenameList @ 0x1C010F81C (TxfSearchNoRenameList.c)
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x1C0237CF8 (TxfCheckIfIsoNamesForOtherTransaction.c)
 *     TxfIsIsolationTreeEmpty @ 0x1C0238A38 (TxfIsIsolationTreeEmpty.c)
 */

char __fastcall TxfIsFileDeletable(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rdi
  int v7; // eax

  v4 = 1;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
    v5 = *(_QWORD *)(a2 + 320);
    v6 = *(_QWORD *)(v5 + 32);
    if ( v6 )
    {
      do
      {
        if ( *(_DWORD *)(v6 + 4) == 160 )
        {
          if ( *(_QWORD *)(a1 + 392) )
          {
            if ( (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(v6) )
              goto LABEL_17;
          }
          else if ( !(unsigned __int8)TxfIsIsolationTreeEmpty(v6) )
          {
            goto LABEL_17;
          }
        }
        v6 = *(_QWORD *)(v6 + 72);
      }
      while ( v6 );
      v5 = *(_QWORD *)(a2 + 320);
    }
    v7 = *(_DWORD *)(v5 + 128);
    if ( v7 && (!*(_QWORD *)(a1 + 392) || v7 != 1 || !(unsigned __int8)TxfSearchNoRenameList()) )
LABEL_17:
      v4 = 0;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  }
  return v4;
}
