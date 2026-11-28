/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1C00B2C34
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsSyncLinkShareAccess @ 0x1C00B2B8C (NtfsSyncLinkShareAccess.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00EAA5C (NtfsRenameLinkInDir.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00EAECC (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01D589C (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsCombineLcbs @ 0x1C021F120 (NtfsCombineLcbs.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsLookupLcbByFlags(__int64 a1, char a2)
{
  _QWORD *v2; // r10
  __int64 v3; // r9
  _QWORD *i; // rcx

  v2 = (_QWORD *)(a1 + 48);
  v3 = 0LL;
  for ( i = *(_QWORD **)(a1 + 48); i != v2; i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == a2 )
      return i - 7;
  }
  return (_QWORD *)v3;
}
