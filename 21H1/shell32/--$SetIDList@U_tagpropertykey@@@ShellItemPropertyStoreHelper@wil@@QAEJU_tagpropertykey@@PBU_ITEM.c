/*
 * XREFs of ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB5941
 * Callers:
 *     ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PAUIShellItem@@@Z @ 0x69AB59B1 (--$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertyke.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69A83BC3 (-Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 */

HRESULT __thiscall wil::ShellItemPropertyStoreHelper::SetIDList<_tagpropertykey>(
        wil::PropertyStoreHelper *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        unsigned __int16 *pv)
{
  unsigned __int16 *v8; // esi
  UINT v9; // eax
  HRESULT inited; // esi
  struct _tagpropertykey v12; // [esp+10h] [ebp-34h] BYREF
  PROPVARIANT ppropvar; // [esp+24h] [ebp-20h] BYREF
  int v14; // [esp+40h] [ebp-4h]

  qmemcpy(&v12, &a2, sizeof(v12));
  v8 = pv;
  v14 = 0;
  memset(&ppropvar, 0, sizeof(ppropvar));
  v9 = ILGetSizeAndDepth(pv, 0);
  inited = InitPropVariantFromBuffer(v8, v9, &ppropvar);
  if ( inited >= 0 )
    inited = wil::PropertyStoreHelper::Set(this, &v12, &ppropvar);
  v14 = -1;
  PropVariantClear(&ppropvar);
  return inited;
}
