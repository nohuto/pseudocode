/*
 * XREFs of ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18052CFAC
 * Callers:
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180529FA0 (-get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18052B750 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 *     ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18052C450 (-NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z @ 0x18052E33C (-_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z.c)
 * Callees:
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x1800EECB8 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x18052DE70 (-Release@CFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CFolder_Create(
        HWND a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IShellFolder *a3,
        const struct _GUID *a4,
        void **ppv)
{
  void **v5; // rdi
  HRESULT v7; // ebx

  v5 = ppv;
  *ppv = 0LL;
  v7 = CFolder_Create2(a1, a2, a3, (struct CFolder **)&ppv);
  if ( v7 >= 0 )
  {
    v7 = QISearch(ppv, &stru_1805AF6A0, a4, v5);
    CFolder::Release((CFolder *)ppv);
  }
  return (unsigned int)v7;
}
