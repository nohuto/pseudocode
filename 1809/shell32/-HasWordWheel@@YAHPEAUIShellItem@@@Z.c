/*
 * XREFs of ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1801C4594
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008B990 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x1803035E8 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x180067A70 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1801C2FC0 (-GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilte.c)
 */

_BOOL8 __fastcall HasWordWheel(struct IShellItem *a1)
{
  BOOL v1; // ebx
  struct IShellItem *v2; // rsi
  LPVOID v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0;
  v2 = a1;
  ((void (__fastcall *)(struct IShellItem *))a1->lpVtbl->AddRef)(a1);
  while ( 1 )
  {
    if ( (int)GetParentAndChildIDListFromItem(v2, (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v7, &pv) >= 0 )
    {
      v3 = pv;
      v4 = v7;
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      v1 = (int)GetMatchedFilterFromIDList(v4, (__int64)v3, v5, &v10) >= 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      CoTaskMemFree(pv);
      if ( v1 )
        break;
    }
    if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))v2->lpVtbl->GetParent)(v2, &v9) < 0 )
      break;
    ((void (__fastcall *)(struct IShellItem *))v2->lpVtbl->Release)(v2);
    v2 = v9;
  }
  ((void (__fastcall *)(struct IShellItem *))v2->lpVtbl->Release)(v2);
  return v1;
}
