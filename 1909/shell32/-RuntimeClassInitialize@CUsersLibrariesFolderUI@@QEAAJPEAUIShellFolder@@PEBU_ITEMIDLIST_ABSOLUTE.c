/*
 * XREFs of ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800131A8
 * Callers:
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800130F4 (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180013218 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CUsersLibrariesFolderUI::RuntimeClassInitialize(
        CUsersLibrariesFolderUI *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  unsigned int v5; // ebx
  void *v6; // rcx
  void **v8; // [rsp+20h] [rbp-28h]
  struct _ITEMIDLIST_RELATIVE *v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((char *)this + 16, a2);
  v9 = 0LL;
  v8 = (void **)((char *)this + 24);
  v10 = 1;
  v5 = SHILClone(a3, &v9);
  if ( v10 )
  {
    v6 = *v8;
    *v8 = v9;
    if ( v6 )
      CoTaskMemFree(v6);
  }
  return v5;
}
