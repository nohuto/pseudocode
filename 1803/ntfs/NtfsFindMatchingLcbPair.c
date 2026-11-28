/*
 * XREFs of NtfsFindMatchingLcbPair @ 0x1C0023644
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0018F60 (NtfsTeardownFromLcb.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01A3B84 (NtfsBackoutFailedLinkRemove.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindMatchingLcbPair(_QWORD *a1)
{
  char v1; // r8
  _QWORD **v2; // r9
  _QWORD *i; // rdx
  _QWORD *v5; // r8

  v1 = *(_BYTE *)(a1[24] + 65LL) & 3;
  if ( v1 != 3 && v1 != 0 )
  {
    v2 = (_QWORD **)(a1[6] + 40LL);
    for ( i = *v2; i != v2; i = (_QWORD *)*i )
    {
      v5 = i - 7;
      if ( a1 != i - 7 && (*((_DWORD *)v5 + 1) & 2) == 0 && (*(_BYTE *)(v5[24] + 65LL) & 3) != 0 )
        return i - 7;
    }
  }
  return 0LL;
}
