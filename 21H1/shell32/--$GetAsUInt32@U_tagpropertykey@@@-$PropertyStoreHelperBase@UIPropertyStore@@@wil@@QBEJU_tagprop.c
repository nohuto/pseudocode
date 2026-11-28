/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x6990C0F0
 * Callers:
 *     ?IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z @ 0x6990BFEE (-IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z.c)
 *     ?IShellItem_GetFileAttributes@@YGJPAUIShellItem@@PAK@Z @ 0x69B337F3 (-IShellItem_GetFileAttributes@@YGJPAUIShellItem@@PAK@Z.c)
 *     ?IShellItem_IsOfflineFileSystem@@YG_NPAUIShellItem@@@Z @ 0x69C5A28A (-IShellItem_IsOfflineFileSystem@@YG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        char a1,
        int a2,
        int a3,
        int a4,
        int a5,
        ULONG *pulRet)
{
  ULONG *v6; // ebx
  HRESULT FailIf; // esi
  _DWORD v9[5]; // [esp-18h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  v6 = pulRet;
  pvar.vt = 0;
  *pulRet = 0;
  v11 = 0;
  qmemcpy(v9, &a1, sizeof(v9));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             v9[0],
             v9[1],
             v9[2],
             v9[3],
             v9[4],
             &pvar);
  if ( FailIf >= 0 )
  {
    *v6 = 0;
    if ( pvar.vt )
      FailIf = PropVariantToUInt32(&pvar, v6);
    else
      FailIf = -2147023728;
  }
  PropVariantClear(&pvar);
  return FailIf;
}
