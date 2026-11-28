/*
 * XREFs of ?_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z @ 0x1804E5910
 * Callers:
 *     MakeCbxItem @ 0x1804E5ABC (MakeCbxItem.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800425B0 (SHBindToFolderIDListParentEx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x18007B250 (SHMapPIDLToSystemImageListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetPidlIcon(LPCITEMIDLIST pidl, int *a2, int *a3)
{
  HRESULT v5; // ebx
  int v6; // eax
  IShellFolder *v7; // rcx
  LPCITEMIDLIST pidla; // [rsp+30h] [rbp-18h] BYREF
  IShellFolder *pshf; // [rsp+68h] [rbp+20h] BYREF

  v5 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &pidla);
  if ( v5 >= 0 )
  {
    v6 = SHMapPIDLToSystemImageListIndex(pshf, pidla, 0LL);
    v7 = pshf;
    *a2 = v6;
    *a3 = v6;
    ((void (__fastcall *)(IShellFolder *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v5;
}
