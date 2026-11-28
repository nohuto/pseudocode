/*
 * XREFs of ?_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UEAAJPEAPEAG@Z @ 0x18025B850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800DD0B0 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025A218 (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 */

__int64 __fastcall CApplyPropertiesUndoUnit::_GetItemNameForUndo(CApplyPropertiesUndoUnit *this, unsigned __int16 **a2)
{
  __int64 v3; // rcx
  int As; // ebx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  LPVOID *p_pv; // [rsp+28h] [rbp-48h]
  LPITEMIDLIST v10; // [rsp+30h] [rbp-40h] BYREF
  char v11; // [rsp+38h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 7);
  v8 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  pv = 0LL;
  v10 = 0LL;
  v13 = 3;
  v12 = PKEY_PropApply_ItemIDList;
  p_pv = &pv;
  v11 = 1;
  As = wil::ShellItemPropertyStoreHelper::GetAsIDList<_tagpropertykey>(&v8, &v12, &v10);
  if ( v11 )
  {
    v5 = *p_pv;
    *p_pv = v10;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( As >= 0 )
    As = DisplayNameOfAsString(0LL, (const struct _ITEMIDLIST_RELATIVE *)pv, 1u, a2);
  v6 = pv;
  pv = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return (unsigned int)As;
}
