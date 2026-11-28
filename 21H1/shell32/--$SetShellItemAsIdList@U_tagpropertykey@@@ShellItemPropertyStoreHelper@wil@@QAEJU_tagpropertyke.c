/*
 * XREFs of ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PAUIShellItem@@@Z @ 0x69AB59B1
 * Callers:
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@2H@Z @ 0x69AB6376 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB5941 (--$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PBU_ITEM.c)
 */

HRESULT __fastcall wil::ShellItemPropertyStoreHelper::SetShellItemAsIdList<_tagpropertykey>(
        wil::PropertyStoreHelper *a1,
        int a2,
        uintptr_t StackCookie,
        int a4,
        int a5,
        int a6,
        IUnknown *punk)
{
  HRESULT v8; // esi
  int v10[5]; // [esp-18h] [ebp-2Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  v8 = SHGetIDListFromObject(punk, &ppidl);
  if ( v8 >= 0 )
  {
    qmemcpy(v10, &StackCookie, sizeof(v10));
    v8 = wil::ShellItemPropertyStoreHelper::SetIDList<_tagpropertykey>(
           a1,
           v10[0],
           v10[1],
           v10[2],
           v10[3],
           v10[4],
           &ppidl->mkid.cb);
    CoTaskMemFree(ppidl);
  }
  return v8;
}
