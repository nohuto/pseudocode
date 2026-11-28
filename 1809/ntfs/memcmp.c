/*
 * XREFs of memcmp @ 0x1C0031950
 * Callers:
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0003124 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFindExistingLcb @ 0x1C00160C0 (NtfsFindExistingLcb.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsCompareAttributes @ 0x1C004BF88 (NtfsCompareAttributes.c)
 *     NtfsTelemetryFailedEncryptDataCompare @ 0x1C0050790 (NtfsTelemetryFailedEncryptDataCompare.c)
 *     NtfsTelemetryFailedMountDataCompare @ 0x1C0050820 (NtfsTelemetryFailedMountDataCompare.c)
 *     TxfPrimaryLinkConflict @ 0x1C00587A8 (TxfPrimaryLinkConflict.c)
 *     DplWrapUnprotect @ 0x1C005C0B4 (DplWrapUnprotect.c)
 *     InsertEventEntryInLookUpTable @ 0x1C006125C (InsertEventEntryInLookUpTable.c)
 *     NtfsAreHashNamesEqual @ 0x1C00AD8C8 (NtfsAreHashNamesEqual.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsFindInFileRecord @ 0x1C00C1D70 (NtfsFindInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00C2B80 (NtfsWalkUpTree.c)
 *     NtfsCheckExistingFile @ 0x1C00C75F0 (NtfsCheckExistingFile.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00D7A48 (NtfsUpdateFileNameInParent.c)
 *     NtfsQueryEaUserEaList @ 0x1C00E3D14 (NtfsQueryEaUserEaList.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00F08A8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C0117380 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsFileIsEqual @ 0x1C011E920 (NtfsFileIsEqual.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C012686C (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsFileNameIsEqual @ 0x1C012E934 (NtfsFileNameIsEqual.c)
 *     NtfsNameIsStillPresent @ 0x1C012EADC (NtfsNameIsStillPresent.c)
 *     NtfsCheckLinkForRename @ 0x1C012F660 (NtfsCheckLinkForRename.c)
 *     TxfMatchIsoNames @ 0x1C013EF40 (TxfMatchIsoNames.c)
 *     TxfCreateTxfScb @ 0x1C0146A2C (TxfCreateTxfScb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C014BA40 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C014D3CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtfsSynchronizeBootSectors @ 0x1C015FF4C (NtfsSynchronizeBootSectors.c)
 *     NtfsCreatePrerestartScb @ 0x1C0160FC0 (NtfsCreatePrerestartScb.c)
 *     NtOfsCollateSid @ 0x1C0185040 (NtOfsCollateSid.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01B9A80 (NtfsUpdateFileNameFlags.c)
 *     NtfsLookupCorruptionLru @ 0x1C01C8ABC (NtfsLookupCorruptionLru.c)
 *     NtfsCheckLinkForNewLink @ 0x1C01D4068 (NtfsCheckLinkForNewLink.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02011C4 (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0210AB4 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0213D34 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02195F4 (NtfsVerifyAndFixFileRecord.c)
 *     EfspValidateAndParseFsctl @ 0x1C0250B38 (EfspValidateAndParseFsctl.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0253448 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameAesKeyBlob @ 0x1C02545AC (EfsSameAesKeyBlob.c)
 *     EfsSameContext @ 0x1C0254718 (EfsSameContext.c)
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
