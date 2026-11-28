/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1C00D1A44
 * Callers:
 *     NtfsRenameLinkInDir @ 0x1C00CA3B8 (NtfsRenameLinkInDir.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00CA99C (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D1968 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     NtfsRemoveShareAccess @ 0x1C011B200 (NtfsRemoveShareAccess.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C01486AC (NtfsMoveLinkToNewDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01E8E4C (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     NtfsCombineLcbs @ 0x1C022A088 (NtfsCombineLcbs.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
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
