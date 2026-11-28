/*
 * XREFs of ?_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UEAAJPEAPEAG@Z @ 0x180253D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E94B8 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180252738 (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 */

__int64 __fastcall CApplyPropertiesUndoUnit::_GetItemNameForUndo(CApplyPropertiesUndoUnit *this, unsigned __int16 **a2)
{
  __int64 v3; // rcx
  int As; // ebx
  _QWORD *v5; // rsi
  struct _ITEMIDLIST_ABSOLUTE *v6; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  LPVOID *p_pv; // [rsp+28h] [rbp-48h]
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+30h] [rbp-40h] BYREF
  char v12; // [rsp+38h] [rbp-38h]
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  int v14; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 7);
  v9 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  pv = 0LL;
  v11 = 0LL;
  v14 = 3;
  v13 = PKEY_PropApply_ItemIDList;
  p_pv = &pv;
  v12 = 1;
  As = wil::ShellItemPropertyStoreHelper::GetAsIDList<_tagpropertykey>(&v9, &v13, &v11);
  if ( v12 )
  {
    v5 = p_pv;
    v6 = v11;
    v7 = (struct _ITEMIDLIST_ABSOLUTE *)*p_pv;
    if ( v11 != *p_pv )
    {
      if ( v7 )
        CoTaskMemFree(v7);
      *v5 = v6;
    }
  }
  if ( As >= 0 )
    As = DisplayNameOfAsString(0LL, (const struct _ITEMIDLIST_RELATIVE *)pv, 1u, a2);
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return (unsigned int)As;
}
