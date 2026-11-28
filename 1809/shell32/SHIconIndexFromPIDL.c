/*
 * XREFs of SHIconIndexFromPIDL @ 0x180089830
 * Callers:
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x18021B014 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180308AF0 (-GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18007B4A8 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIconIndexFromPIDL(IShellFolder *psfParent, LPCITEMIDLIST pidl, unsigned int a3, int *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int ILIndexFromItem; // ebx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  lpVtbl = psfParent->lpVtbl;
  v13 = 0LL;
  ((void (__fastcall *)(IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
    psfParent,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v13);
  v9 = v13;
  *a4 = -1;
  if ( !v9 )
    goto LABEL_9;
  v10 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, int *))(*(_QWORD *)v9 + 24LL))(v9, pidl, a3, a4);
  if ( *a4 == -1 )
    goto LABEL_9;
  if ( !v10 )
  {
    ILIndexFromItem = 0;
    goto LABEL_5;
  }
  ILIndexFromItem = -2147483638;
  if ( v10 != -2147483638 )
LABEL_9:
    ILIndexFromItem = _GetILIndexFromItem(psfParent, pidl, a3, a4);
LABEL_5:
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return ILIndexFromItem;
}
