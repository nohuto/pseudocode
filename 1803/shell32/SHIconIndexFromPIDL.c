/*
 * XREFs of SHIconIndexFromPIDL @ 0x1800930C0
 * Callers:
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x1801D2604 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1802ABF90 (-GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800621CC (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIconIndexFromPIDL(struct IShellFolder *a1, const ITEMIDLIST *a2, unsigned int a3, int *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int ILIndexFromItem; // ebx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  lpVtbl = a1->lpVtbl;
  v13 = 0LL;
  ((void (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
    a1,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v13);
  v9 = v13;
  *a4 = -1;
  if ( !v9 )
    goto LABEL_9;
  v10 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, int *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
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
    ILIndexFromItem = _GetILIndexFromItem(a1, a2, a3, a4);
LABEL_5:
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return ILIndexFromItem;
}
