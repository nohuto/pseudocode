/*
 * XREFs of ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18033F064
 * Callers:
 *     ?EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z @ 0x18033EAC0 (-EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180019A1C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHFusionDialogBoxParam @ 0x1800EF448 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x1802B24DC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x18033E9A0 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18033EACC (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18033ED8C (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180369B20 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18036A408 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 */

__int64 __fastcall CEncryptionContextMenu::_Encrypt(CEncryptionContextMenu *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  unsigned int inited; // eax
  __int64 v6; // rax
  CFolderContentsInfo *v7; // rsi
  CEncryptFilePropSheetPage *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct CFolderContentsInfo *v12[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_Encrypt_EncryptThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  if ( (unsigned int)CFilePropSheetPage::InitCommonPrsht(*((CFilePropSheetPage **)this + 10)) )
  {
    v4 = 0;
    goto LABEL_25;
  }
  v4 = 1;
  if ( *((_DWORD *)this + 14) == 1 )
  {
    inited = CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  else
  {
    if ( *((_DWORD *)this + 14) <= 1u )
      goto LABEL_9;
    inited = CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  v4 = inited;
LABEL_9:
  if ( v4 )
  {
    v6 = *((_QWORD *)this + 10);
    if ( *((_DWORD *)this + 18) )
    {
      *(_DWORD *)(v6 + 1348) = 0;
      *(_DWORD *)(*((_QWORD *)this + 10) + 1352LL) = 1;
    }
    else
    {
      *(_DWORD *)(v6 + 1352) = 0;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 10) + 1300LL)
      && (*((_DWORD *)this + 14) > 1u || !PathIsDirectoryEmptyW((LPCWSTR)this + 52)) )
    {
      v4 = SHFusionDialogBoxParam(
             g_hinst,
             (LPCWSTR)0x420,
             *((HWND *)this + 8),
             (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
             *((_QWORD *)this + 10));
    }
    if ( v4 && (int)CFilePropSheetPage::GetFolderContentsInfo(*((CFilePropSheetPage **)this + 10), v12) >= 0 )
    {
      v7 = v12[0];
      if ( *((_DWORD *)v12[0] + 164)
        || (v8 = (CEncryptFilePropSheetPage *)*((_QWORD *)this + 10), *((_DWORD *)v8 + 324)) )
      {
        CFilePropSheetPage::ApplyMultipleFileAttributes(*((CFilePropSheetPage **)this + 10));
      }
      else
      {
        CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(v8, *((HWND *)this + 8));
      }
      CFolderContentsInfo::Release(v7);
    }
  }
LABEL_25:
  (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 16LL))(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &ShellTask_Encrypt_EncryptThread_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return v4;
}
