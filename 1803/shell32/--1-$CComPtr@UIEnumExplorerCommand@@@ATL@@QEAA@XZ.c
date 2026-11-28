/*
 * XREFs of ??1?$CComPtr@UIEnumExplorerCommand@@@ATL@@QEAA@XZ @ 0x1800C4880
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1800C6394 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ??_ECOpenWithExplorerCommandEnumerator@@UEAAPEAXI@Z @ 0x1801E5CC0 (--_ECOpenWithExplorerCommandEnumerator@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180289D50 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18028B8F4 (-_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplo.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18033895C (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180338C10 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x1800C6720 (-Release@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IEnumExplorerCommand>::~CComPtr<IEnumExplorerCommand>(__int64 *a1)
{
  __int64 v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release )
      CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release(v1);
    else
      v2();
  }
}
