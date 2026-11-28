/*
 * XREFs of ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x1802DDDA0
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180234994 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1802AA200 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802AA430 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x1802D2270 (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1802D2A80 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x1802EC8C0 (-s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z.c)
 *     EncryptDirectory @ 0x1802ECA8C (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1802ECB50 (FileSystem_AddPages.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1803E8220 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x1803F4730 (--_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFolderContentsInfo::Release(CFolderContentsInfo *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 162);
  if ( !v2 && this )
  {
    GlobalFree(*((HGLOBAL *)this + 80));
    v3 = (void *)*((_QWORD *)this + 5);
    if ( v3 )
      CoTaskMemFree(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
