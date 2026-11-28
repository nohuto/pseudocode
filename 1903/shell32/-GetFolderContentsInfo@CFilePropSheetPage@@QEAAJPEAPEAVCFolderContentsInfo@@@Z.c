/*
 * XREFs of ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180282DEC
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802844D0 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18030D048 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18030D280 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180337120 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     EncryptDirectory @ 0x180353800 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803538D0 (FileSystem_AddPages.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x180457D50 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePropSheetPage::GetFolderContentsInfo(CFilePropSheetPage *this, struct CFolderContentsInfo **a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *a2 = 0LL;
  result = 2147500037LL;
  v3 = *((_QWORD *)this + 161);
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 648));
    *a2 = (struct CFolderContentsInfo *)*((_QWORD *)this + 161);
    return 0LL;
  }
  return result;
}
