/*
 * XREFs of PathGetClusterSize @ 0x18024F224
 * Callers:
 *     SHGetCompressedFileSizeW @ 0x180208F6C (SHGetCompressedFileSizeW.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x180342FB8 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x180352518 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x18035B1E8 (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18035B43C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18004596C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A380C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetClusterSize@CMountPoint@@QEAAKXZ @ 0x18024E2FC (-GetClusterSize@CMountPoint@@QEAAKXZ.c)
 */

__int64 __fastcall PathGetClusterSize(unsigned __int16 *a1)
{
  DWORD ClusterSize; // ebx
  size_t v3; // rax
  DWORD SectorsPerCluster[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct CMountPoint *NumberOfFreeClusters; // [rsp+40h] [rbp-C8h] BYREF
  DWORD TotalNumberOfClusters[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( !MaxCount )
    goto LABEL_5;
  AcquireSRWLockShared(&stru_1806809A8);
  ClusterSize = 0;
  if ( !wcsncmp(a1, word_1806809B0, MaxCount) )
    ClusterSize = dword_180680BB8;
  ReleaseSRWLockShared(&stru_1806809A8);
  if ( !ClusterSize )
  {
LABEL_5:
    StringCchCopyW((char *)pszPath, 260LL, (char *)a1);
    PathStripToRootW(pszPath);
    if ( PathIsUNCW(pszPath) )
    {
      if ( PathCchAddBackslash(pszPath, 0x104uLL) >= 0
        && GetDiskFreeSpaceW(
             pszPath,
             SectorsPerCluster,
             &SectorsPerCluster[1],
             (LPDWORD)&NumberOfFreeClusters,
             TotalNumberOfClusters) )
      {
        ClusterSize = SectorsPerCluster[1] * SectorsPerCluster[0];
        goto LABEL_11;
      }
    }
    else if ( (int)CMountPoint::GetMountPoint((__int64)a1, 1u, &NumberOfFreeClusters) >= 0 )
    {
      ClusterSize = CMountPoint::GetClusterSize(NumberOfFreeClusters);
      CMountPoint::Release(NumberOfFreeClusters);
LABEL_11:
      if ( ClusterSize )
        goto LABEL_13;
    }
    ClusterSize = 512;
LABEL_13:
    AcquireSRWLockExclusive(&stru_1806809A8);
    StringCchCopyW((char *)word_1806809B0, 260LL, (char *)pszPath);
    v3 = -1LL;
    do
      ++v3;
    while ( word_1806809B0[v3] );
    MaxCount = v3;
    dword_180680BB8 = ClusterSize;
    ReleaseSRWLockExclusive(&stru_1806809A8);
  }
  return ClusterSize;
}
