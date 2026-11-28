/*
 * XREFs of NtfsCleanupTransaction @ 0x1C001D1F4
 * Callers:
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsNonCachedUsaWrite @ 0x1C001CE64 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00ED980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00EF410 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsOpenNewAttr @ 0x1C01165DC (NtfsOpenNewAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 *     NtfsSetBasicInfo @ 0x1C0125444 (NtfsSetBasicInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C012F018 (NtfsDeleteObjectIdInternal.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01494A0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01D598C (NtfsSetCaseSensitiveInfo.c)
 *     NtfsEncryptionFsctl @ 0x1C01DD868 (NtfsEncryptionFsctl.c)
 *     NtfsSetObjectId @ 0x1C01FB288 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01FB7D0 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsCommonSetQuota @ 0x1C01FC180 (NtfsCommonSetQuota.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C024C300 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCleanupTransaction(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v6; // edx
  int v7; // edx

  v3 = *(_QWORD *)(a1 + 104);
  result = a2;
  if ( a1 != v3 && *(_BYTE *)(a1 + 24) == 3 )
    v3 = a1;
  v6 = *(_DWORD *)(v3 + 16);
  if ( v6 < 0 )
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
  if ( (int)result < 0 && (a3 || *(_DWORD *)(v3 + 20)) )
    NtfsRaiseStatusInternal(a1, result, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
  {
    NtfsWriteUsnJournalChanges();
    result = NtfsCommitCurrentTransaction(a1);
    v7 = *(_DWORD *)(v3 + 16);
    if ( v7 < 0 )
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
  }
  return result;
}
