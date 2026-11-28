/*
 * XREFs of ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18000B430
 * Callers:
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x18000B38C (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180283C40 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18030C7E8 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18030CA20 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180336920 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x180352E20 (-s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z.c)
 *     EncryptDirectory @ 0x180353000 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803530D0 (FileSystem_AddPages.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x180457720 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x180464600 (--_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
    operator delete(this, 0x2A0uLL);
  }
  return v2;
}
