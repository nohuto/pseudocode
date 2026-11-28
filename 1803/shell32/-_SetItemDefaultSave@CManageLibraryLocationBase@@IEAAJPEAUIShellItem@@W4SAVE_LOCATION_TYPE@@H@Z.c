/*
 * XREFs of ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18045E5AC
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18045BF40 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180067474 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x18045A990 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_SetItemDefaultSave(__int64 a1, struct IShellItem *a2, int a3, int a4)
{
  int v7; // ebx
  int ItemInView; // edi
  unsigned int v9; // ebx
  __int64 v10; // rax
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF

  v7 = 0;
  ItemInView = FindItemInView(
                 *(struct IResultsFolderEx **)(a1 + 344),
                 *(struct IFolderView2 **)(a1 + 352),
                 (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                 a2,
                 &v13,
                 0LL,
                 &v15);
  if ( !ItemInView )
  {
    ItemInView = GetParentAndChildIDListFromItem(v13, (__int64)&GUID_000214e6_0000_0000_c000_000000000046, &v14, &pv);
    if ( ItemInView >= 0 )
    {
      if ( a4 )
      {
        LOBYTE(v7) = a3 == 1;
        v9 = v15 | (v7 + 1);
      }
      else
      {
        LOBYTE(v7) = a3 == 0;
        v9 = v15 & (v7 + 1);
      }
      v10 = *(_QWORD *)(a1 + 24);
      v15 = v9;
      ItemInView = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(v10 + 8))(a1 + 24, pv, v9);
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)ItemInView;
}
