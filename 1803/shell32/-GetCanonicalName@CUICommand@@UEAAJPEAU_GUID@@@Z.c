/*
 * XREFs of ?GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z @ 0x1800A0290
 * Callers:
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800C5AF0 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5D28 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800C6B34 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::GetCanonicalName(CUICommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)**((_QWORD **)this - 4);
  return result;
}
