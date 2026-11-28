/*
 * XREFs of ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2C40
 * Callers:
 *     _lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator() @ 0x1800F15E8 (_lambda_c60bd9c23b79e0c1bec91748f074bc9d_--operator().c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801696B4 (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 * Callees:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1800F2A14 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HiddenProperties_CreateItemWithPropStore(
        int a1,
        IUnknown *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        __int64 a4,
        LPCITEMIDLIST pidl)
{
  void **v7; // rdi
  int IDListWithPropStore; // ebx
  void *v9; // rcx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  v7 = (void **)pidl;
  *(_QWORD *)&pidl->mkid.cb = 0LL;
  pv = 0LL;
  IDListWithPropStore = SHGetIDListFromObject(a2, (LPITEMIDLIST *)&pv);
  if ( IDListWithPropStore >= 0 )
  {
    pidl = 0LL;
    IDListWithPropStore = HiddenProperties_CreateIDListWithPropStore(
                            a1,
                            (const struct _ITEMIDLIST_RELATIVE *)pv,
                            a3,
                            (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( IDListWithPropStore >= 0 )
      IDListWithPropStore = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v7);
    CoTaskMemFree((LPVOID)pidl);
  }
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  return (unsigned int)IDListWithPropStore;
}
