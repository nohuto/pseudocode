/*
 * XREFs of ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18033F2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180019A1C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x1802B24DC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     DataObj_CopyHIDA @ 0x18050E074 (DataObj_CopyHIDA.c)
 */

__int64 __fastcall CEncryptionContextMenu::_OnInvokeCommand(
        CEncryptionContextMenu *this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int FolderContentsInfo; // edi
  CFolderContentsInfo *v5; // rsi
  struct CFolderContentsInfo *v7; // [rsp+30h] [rbp+8h] BYREF

  FolderContentsInfo = -2147467259;
  if ( *((_BYTE *)this + 89) )
  {
    if ( a2 <= 1 )
      *((_DWORD *)this + 18) = a2 == 0;
    *((_QWORD *)this + 8) = a3->hwnd;
    FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(*((CFilePropSheetPage **)this + 10), &v7);
    if ( FolderContentsInfo >= 0 )
    {
      v5 = v7;
      FolderContentsInfo = DataObj_CopyHIDA(*((_QWORD *)this + 12), (char *)v7 + 640);
      if ( FolderContentsInfo >= 0 )
      {
        (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 8LL))(this);
        if ( SHCreateThread((LPTHREAD_START_ROUTINE)CEncryptionContextMenu::EncryptThreadProc, this, 0x18u, 0LL) )
          FolderContentsInfo = 0;
        else
          (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 16LL))(this);
      }
      CFolderContentsInfo::Release(v5);
    }
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  return (unsigned int)FolderContentsInfo;
}
