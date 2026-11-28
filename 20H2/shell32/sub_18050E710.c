/*
 * XREFs of sub_18050E710 @ 0x18050E710
 * Callers:
 *     sub_18050E8C0 @ 0x18050E8C0 (sub_18050E8C0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C72D0 (SHMapPIDLToSystemImageListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050E710(LPCITEMIDLIST pidl, int *a2, int *a3)
{
  HRESULT v5; // ebx
  int v6; // eax
  IShellFolder *v7; // rcx
  LPCITEMIDLIST pidla; // [rsp+30h] [rbp-18h] BYREF
  IShellFolder *pshf; // [rsp+68h] [rbp+20h] BYREF

  v5 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F47A8, (void **)&pshf, &pidla);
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
