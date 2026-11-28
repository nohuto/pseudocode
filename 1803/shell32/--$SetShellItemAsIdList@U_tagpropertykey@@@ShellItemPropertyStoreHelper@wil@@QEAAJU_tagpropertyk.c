/*
 * XREFs of ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEAUIShellItem@@@Z @ 0x18020ABEC
 * Callers:
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x18020B7E8 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18020AB5C (--$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_IT.c)
 */

__int64 __fastcall wil::ShellItemPropertyStoreHelper::SetShellItemAsIdList<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        IUnknown *a3)
{
  int v5; // ebx
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF

  v5 = SHGetIDListFromObject(a3, &ppidl);
  if ( v5 >= 0 )
  {
    v6 = *((_DWORD *)a2 + 4);
    v8 = *a2;
    v9 = v6;
    v5 = wil::ShellItemPropertyStoreHelper::SetIDList<_tagpropertykey>(
           a1,
           (__int64)&v8,
           (const struct _ITEMIDLIST_RELATIVE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
