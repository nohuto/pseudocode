/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69BDAD8D
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UAGJXZ @ 0x69BDB0D0 (-Execute@CExecuteVerbOnProperty@@UAGJXZ.c)
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB5846 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69BDAE10 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproperty.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        void **ppv)
{
  void **v8; // ebx
  int Object; // esi
  int v11[10]; // [esp-1Ch] [ebp-34h] BYREF
  _DWORD *v12; // [esp+Ch] [ebp-Ch]
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-8h] BYREF

  v8 = ppv;
  v12 = this;
  qmemcpy(v11, &a2, 0x14u);
  Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
             v11[0],
             v11[1],
             v11[2],
             v11[3],
             v11[4],
             v11[5],
             ppv);
  if ( Object < 0 )
  {
    qmemcpy(&v11[1], &a2, 0x14u);
    Object = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
               v12,
               v11[1],
               v11[2],
               v11[3],
               v11[4],
               v11[5],
               (LPITEMIDLIST *)&pidl);
    if ( Object >= 0 )
    {
      Object = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v8);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return Object;
}
