/*
 * XREFs of ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18022FE10
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteAllItems @ 0x180096E20 (DSA_DeleteAllItems.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800AE690 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDefFolderMenu::SetHandlerClsid(CDefFolderMenu *this, const struct _GUID *a2)
{
  *((_DWORD *)this + 321) |= 0x120u;
  g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 18));
  DCA_InsertItem(*((HDSA *)this + 18), 0x7FFFFFFF, a2);
  return 0LL;
}
