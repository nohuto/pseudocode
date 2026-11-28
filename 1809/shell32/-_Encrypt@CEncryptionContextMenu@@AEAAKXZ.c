/*
 * XREFs of ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180306B88
 * Callers:
 *     ?EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z @ 0x180306130 (-EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     SHFusionDialogBoxParam @ 0x180101F60 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x18027BCCC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x180306010 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18030613C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180306404 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180330C08 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1803313FC (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18033D5D8 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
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
  struct CFolderContentsInfo *v12; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTask_Encrypt_EncryptThread_Start, a3);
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
    if ( v4 && (int)CFilePropSheetPage::GetFolderContentsInfo(*((CFilePropSheetPage **)this + 10), &v12) >= 0 )
    {
      v7 = v12;
      if ( *((_DWORD *)v12 + 164) || (v8 = (CEncryptFilePropSheetPage *)*((_QWORD *)this + 10), *((_DWORD *)v8 + 324)) )
        CFilePropSheetPage::ApplyMultipleFileAttributes(*((CFilePropSheetPage **)this + 10));
      else
        CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(v8, *((HWND *)this + 8));
      CFolderContentsInfo::Release(v7);
    }
  }
LABEL_25:
  (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 16LL))(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, (__int64)&ShellTask_Encrypt_EncryptThread_Stop, v10);
  return v4;
}
