/*
 * XREFs of ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x180352518
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18030C24C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18030C514 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x180343E44 (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x1803441DC (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803446FC (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180350C50 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180010C5C (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ShellConstructMessageStringW @ 0x180026020 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     SHGetCompressedFileSizeW @ 0x180208F6C (SHGetCompressedFileSizeW.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x18024E840 (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x18024F224 (PathGetClusterSize.c)
 *     ?CreateSizeThread@CFolderContentsInfo@@QEAAXXZ @ 0x18033657C (-CreateSizeThread@CFolderContentsInfo@@QEAAXXZ.c)
 *     SetDateTimeTextEx @ 0x180353874 (SetDateTimeTextEx.c)
 */

void __fastcall CFilePropSheetPage::_UpdateSizeField(
        CFilePropSheetPage *this,
        const struct _WIN32_FIND_DATAW *p_FindFileData)
{
  CFolderContentsInfo *v4; // rcx
  unsigned __int16 *v5; // r12
  const WCHAR *v6; // rcx
  char *FirstFileW; // rax
  FILETIME *p_ftLastAccessTime; // r8
  int v9; // edx
  unsigned __int16 *v10; // rcx
  bool v11; // zf
  unsigned __int64 ClusterSize; // r13
  PWSTR v13; // rdi
  unsigned __int16 *v14; // rax
  const WCHAR *v15; // rax
  WCHAR *v16; // rbx
  const unsigned __int16 *v17; // rcx
  LONGLONG QuadPart; // rbx
  PWSTR v19; // rdi
  unsigned __int16 *v20; // rax
  const WCHAR *v21; // rax
  WCHAR *v22; // rbx
  union _ULARGE_INTEGER qdw; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v25[40]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszBuf[56]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
  if ( *((_DWORD *)v4 + 164) )
    goto LABEL_11;
  v5 = (unsigned __int16 *)&pszStart;
  if ( !p_FindFileData )
  {
    v6 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v6 = (const WCHAR *)*((_QWORD *)this + 3);
    FirstFileW = (char *)FindFirstFileW(v6, &FindFileData);
    p_FindFileData = &FindFileData;
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      FindClose(FirstFileW);
  }
  if ( !*((_DWORD *)this + 2) )
  {
    if ( *((_DWORD *)this + 325) )
    {
      SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime);
      v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
LABEL_11:
      CFolderContentsInfo::CreateSizeThread(v4);
      return;
    }
    v10 = (unsigned __int16 *)&pszStart;
    v11 = *((_QWORD *)this + 3) == 0LL;
    qdw.LowPart = p_FindFileData->nFileSizeLow;
    if ( !v11 )
      v10 = (unsigned __int16 *)*((_QWORD *)this + 3);
    qdw.HighPart = p_FindFileData->nFileSizeHigh;
    ClusterSize = (unsigned int)PathGetClusterSize(v10);
    v13 = StrFormatByteSizeW(qdw.QuadPart, pszBuf, 0x32u);
    v14 = AddCommas64(qdw.QuadPart, v25, 0x28u);
    v15 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 4119LL - (qdw.QuadPart != 0), v13, v14);
    v16 = (WCHAR *)v15;
    if ( v15 )
    {
      SetDlgItemTextW(*((HWND *)this + 2), 13064, v15);
      LocalFree(v16);
    }
    v17 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v17 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    if ( !GetFileAllStreamAllocationSize(v17, ClusterSize, &qdw) )
    {
      if ( (p_FindFileData->dwFileAttributes & 0xA00) == 0 )
      {
        qdw.LowPart = p_FindFileData->nFileSizeLow;
        qdw.HighPart = p_FindFileData->nFileSizeHigh;
        QuadPart = ClusterSize + qdw.QuadPart - 1 - (ClusterSize + qdw.QuadPart - 1) % ClusterSize;
        goto LABEL_24;
      }
      if ( *((_QWORD *)this + 3) )
        v5 = (unsigned __int16 *)*((_QWORD *)this + 3);
      qdw.LowPart = SHGetCompressedFileSizeW(v5, &qdw.HighPart);
    }
    QuadPart = qdw.QuadPart;
LABEL_24:
    v19 = StrFormatByteSizeW(QuadPart, pszBuf, 0x32u);
    v20 = AddCommas64(QuadPart, v25, 0x28u);
    v21 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 4119LL - (QuadPart != 0), v19, v20);
    v22 = (WCHAR *)v21;
    if ( v21 )
    {
      if ( !*((_DWORD *)this + 2) )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 13106, v21);
        LocalFree(v22);
      }
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime);
    SetDateTimeTextEx(*((HWND *)this + 2), 13073, &p_FindFileData->ftLastWriteTime);
    StrStrIW((PCWSTR)this + 594, L"FAT");
    v9 = 13074;
    p_ftLastAccessTime = &p_FindFileData->ftLastAccessTime;
    goto LABEL_28;
  }
  p_ftLastAccessTime = &p_FindFileData->ftCreationTime;
  v9 = 13072;
LABEL_28:
  SetDateTimeTextEx(*((HWND *)this + 2), v9, p_ftLastAccessTime);
}
