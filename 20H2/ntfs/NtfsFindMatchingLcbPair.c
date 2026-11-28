/*
 * XREFs of NtfsFindMatchingLcbPair @ 0x1C0028C5C
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015CF0 (NtfsTeardownFromLcb.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     TxfDeleteFile @ 0x1C0172ED8 (TxfDeleteFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179B28 (TxfPrepareFileForTxfLogging.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01FB22C (NtfsBackoutFailedLinkRemove.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B034 (TxfDoAddRemoveNameWork.c)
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
