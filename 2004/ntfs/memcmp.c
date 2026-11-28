/*
 * XREFs of memcmp @ 0x1C0033500
 * Callers:
 *     NtfsFindExistingLcb @ 0x1C00027C0 (NtfsFindExistingLcb.c)
 *     NtfsResidentWrite @ 0x1C0013914 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0013E80 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsCompareAttributes @ 0x1C004FEB0 (NtfsCompareAttributes.c)
 *     NtfsTelemetryFailedMountDataCompare @ 0x1C0054EB0 (NtfsTelemetryFailedMountDataCompare.c)
 *     TxfPrimaryLinkConflict @ 0x1C005D15C (TxfPrimaryLinkConflict.c)
 *     DplWrapUnprotect @ 0x1C0060C7C (DplWrapUnprotect.c)
 *     CompareEventEntry @ 0x1C0065ADC (CompareEventEntry.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D06CC (NtfsUpdateFileNameFlags.c)
 *     NtfsCreateLcb @ 0x1C00D83D0 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsWalkUpTree @ 0x1C00D9A40 (NtfsWalkUpTree.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsFindInFileRecord @ 0x1C00DCFE0 (NtfsFindInFileRecord.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00E8180 (NtfsFindPrefixHashEntry.c)
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsFileIsEqual @ 0x1C0100E10 (NtfsFileIsEqual.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C010E8C4 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsFileNameIsEqual @ 0x1C0111BC0 (NtfsFileNameIsEqual.c)
 *     NtfsNameIsStillPresent @ 0x1C0111E18 (NtfsNameIsStillPresent.c)
 *     NtfsCheckLinkForRename @ 0x1C0113B38 (NtfsCheckLinkForRename.c)
 *     NtfsRemoveLink @ 0x1C0117694 (NtfsRemoveLink.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C011CD20 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryEaUserEaList @ 0x1C012E284 (NtfsQueryEaUserEaList.c)
 *     NtfsUpdateFileNameInParent @ 0x1C0137F80 (NtfsUpdateFileNameInParent.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C014DC10 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01671A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfMatchIsoNames @ 0x1C0172410 (TxfMatchIsoNames.c)
 *     TxfCreateTxfScb @ 0x1C0178178 (TxfCreateTxfScb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017BDF8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     NtfsCreatePrerestartScb @ 0x1C0191FAC (NtfsCreatePrerestartScb.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01A1C78 (NtfsSynchronizeBootSectors.c)
 *     NtOfsCollateSid @ 0x1C01AF210 (NtOfsCollateSid.c)
 *     NtfsLookupCorruptionLru @ 0x1C0202C1C (NtfsLookupCorruptionLru.c)
 *     NtfsCheckLinkForNewLink @ 0x1C020D294 (NtfsCheckLinkForNewLink.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023AA5C (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0245C78 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0248DB0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024E694 (NtfsVerifyAndFixFileRecord.c)
 *     EfspValidateAndParseFsctl @ 0x1C0285F4C (EfspValidateAndParseFsctl.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C02887A4 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameAesKeyBlob @ 0x1C028996C (EfsSameAesKeyBlob.c)
 *     EfsSameContext @ 0x1C0289ADC (EfsSameContext.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
