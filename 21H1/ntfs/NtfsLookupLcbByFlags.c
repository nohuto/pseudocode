/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1C00D3A00
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsRemoveShareAccess @ 0x1C00D3860 (NtfsRemoveShareAccess.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D6130 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsOpenAttribute @ 0x1C0128A90 (NtfsOpenAttribute.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0130F18 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0131834 (NtfsRenameLinkInDir.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C0131FCC (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C021022C (NtfsReplaceLinkInDir.c)
 *     NtfsCombineLcbs @ 0x1C0254D80 (NtfsCombineLcbs.c)
 *     TxfDoSetShortNameWork @ 0x1C026D1E8 (TxfDoSetShortNameWork.c)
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
