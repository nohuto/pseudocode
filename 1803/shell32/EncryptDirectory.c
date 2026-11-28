/*
 * XREFs of EncryptDirectory @ 0x1802ECA8C
 * Callers:
 *     SHELL32_EncryptDirectory @ 0x18022C980 (SHELL32_EncryptDirectory.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1803BD62C (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180233468 (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1802DDD34 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x1802DDDA0 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     CFilePropSheetPage_Create @ 0x1802EC9BC (CFilePropSheetPage_Create.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x1803E81A8 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 */

__int64 __fastcall EncryptDirectory(unsigned __int16 *a1)
{
  CFilePropSheetPage *v2; // rdi
  CFilePropSheetPage *v3; // rcx
  CFolderContentsInfo *v4; // rbx
  CFilePropSheetPage *v6; // [rsp+38h] [rbp+10h] BYREF
  struct CFolderContentsInfo *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)CFilePropSheetPage_Create(&v6) >= 0 )
  {
    v2 = v6;
    if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v6, &v7) >= 0 )
    {
      v4 = v7;
      *((_QWORD *)v7 + 82) = 1LL;
      *((_DWORD *)v2 + 324) = 1;
      *((_DWORD *)v2 + 325) = 1;
      *((_DWORD *)v2 + 338) = 1;
      CFilePropSheetPage::ApplyRecursiveFolderAttribs(v3, a1);
      CFolderContentsInfo::Release(v4);
    }
    CFilePropSheetPage::Release(v2);
  }
  return 0LL;
}
