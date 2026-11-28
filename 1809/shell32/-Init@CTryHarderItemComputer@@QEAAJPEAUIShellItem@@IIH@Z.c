/*
 * XREFs of ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x18021B014
 * Callers:
 *     CreateTryHarderItemComputer @ 0x180222E94 (CreateTryHarderItemComputer.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     Shell_GetCachedImageIndexW @ 0x180058AB0 (Shell_GetCachedImageIndexW.c)
 *     GetParentAndChildIDListFromItem @ 0x180067A70 (GetParentAndChildIDListFromItem.c)
 *     SHIconIndexFromPIDL @ 0x180089830 (SHIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804E7440 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CTryHarderItemComputer::Init(LPITEMIDLIST *this, IUnknown *a2)
{
  KNOWNFOLDERID *v3; // rcx
  int ParentAndChildIDListFromItem; // ebx
  int v6; // eax
  IShellFolder *psfParent; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  int CachedImageIndexW; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v13[264]; // [rsp+270h] [rbp+170h] BYREF

  v3 = (KNOWNFOLDERID *)(this + 9);
  *v3 = FOLDERID_ComputerFolder;
  ParentAndChildIDListFromItem = SHGetKnownFolderItem(
                                   v3,
                                   KF_FLAG_DONT_VERIFY,
                                   0LL,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   &ppv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                     (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                     &psfParent,
                                     &pv);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      v6 = SHIconIndexFromPIDL(psfParent, (LPCITEMIDLIST)pv, 0x20u, &CachedImageIndexW);
      ParentAndChildIDListFromItem = v6;
      if ( v6 < 0 || v6 == 1 )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -109, 0);
        ParentAndChildIDListFromItem = 0;
      }
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = SHGetIDListFromObject(a2, this + 4);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          LoadStringW(g_hinst, 0x2400u, Buffer, 260);
          LoadStringW(g_hinst, 0x5B38u, v13, 260);
          ParentAndChildIDListFromItem = CTryHarderItem::Init(
                                           this,
                                           3LL,
                                           (unsigned int)CachedImageIndexW,
                                           Buffer,
                                           Buffer,
                                           v13,
                                           0LL);
        }
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
