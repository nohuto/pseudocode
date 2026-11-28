/*
 * XREFs of NtfsCleanupTransaction @ 0x1C000D474
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C0003774 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsResidentWrite @ 0x1C00222CC (NtfsResidentWrite.c)
 *     NtfsOpenNewAttr @ 0x1C00D42F8 (NtfsOpenNewAttr.c)
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetEa @ 0x1C01010D0 (NtfsCommonSetEa.c)
 *     NtfsCreateOrGetObjectId @ 0x1C010178C (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01034C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsSetBasicInfo @ 0x1C0143668 (NtfsSetBasicInfo.c)
 *     NtfsCommonVolumeOpen @ 0x1C0143ED4 (NtfsCommonVolumeOpen.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014A18C (NtfsDeleteObjectIdInternal.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0159990 (NtfsCommonSetVolumeInfo.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01E80C4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsEncryptionFsctl @ 0x1C01F02BC (NtfsEncryptionFsctl.c)
 *     NtfsSetObjectId @ 0x1C020D7C8 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C020DD10 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsCommonSetQuota @ 0x1C020E710 (NtfsCommonSetQuota.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C02574CC (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 */

__int64 __fastcall NtfsCleanupTransaction(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v6; // edx
  int v7; // edx

  v3 = *(_QWORD *)(a1 + 136);
  result = a2;
  if ( a1 != v3 && *(_BYTE *)(a1 + 28) == 3 )
    v3 = a1;
  v6 = *(_DWORD *)(v3 + 20);
  if ( v6 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
    __debugbreak();
  }
  if ( (int)result < 0 && (a3 || *(_DWORD *)(v3 + 24)) )
  {
    NtfsRaiseStatusInternal(a1, result, 0, 0, 0LL);
    __debugbreak();
  }
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges();
    result = NtfsCommitCurrentTransaction(a1);
    v7 = *(_DWORD *)(v3 + 20);
    if ( v7 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
      JUMPOUT(0x1C0035B08LL);
    }
  }
  return result;
}
