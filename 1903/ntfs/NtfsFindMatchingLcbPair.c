/*
 * XREFs of NtfsFindMatchingLcbPair @ 0x1C0027A48
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0014320 (NtfsTeardownFromLcb.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01D28C4 (NtfsBackoutFailedLinkRemove.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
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
    v2 = (_QWORD **)(a1[6] + 48LL);
    for ( i = *v2; i != v2; i = (_QWORD *)*i )
    {
      v5 = i - 7;
      if ( a1 != i - 7 && (*((_DWORD *)v5 + 1) & 2) == 0 && (*(_BYTE *)(v5[24] + 65LL) & 3) != 0 )
        return i - 7;
    }
  }
  return 0LL;
}
