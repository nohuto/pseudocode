/*
 * XREFs of ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x1800613D0
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x1800611E0 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetFileInformationByHandle @ 0x180061450 (GetFileInformationByHandle.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x180061570 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D93BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::CheckForRemovableMediaEfsEncryption(HANDLE hFile, bool *a2)
{
  int SystemStorageId; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v10; // [rsp+78h] [rbp+10h] BYREF

  v10 = 0;
  *a2 = 0;
  SystemStorageId = TrustLabelAceHelpers::GetSystemStorageId(&v10);
  v5 = SystemStorageId;
  if ( SystemStorageId < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
      (const char *)(unsigned int)SystemStorageId);
    return v5;
  }
  memset_0(&FileInformation, 0, sizeof(FileInformation));
  if ( !GetFileInformationByHandle(hFile, &FileInformation) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x93,
             (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
             v6);
  if ( FileInformation.dwVolumeSerialNumber == v10 || (FileInformation.dwFileAttributes & 0x4000) == 0 )
    return v5;
  *a2 = 1;
  return 0LL;
}
