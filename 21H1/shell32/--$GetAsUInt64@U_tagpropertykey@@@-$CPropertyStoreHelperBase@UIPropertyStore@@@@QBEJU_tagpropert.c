/*
 * XREFs of ??$GetAsUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PA_K@Z @ 0x69BD8A37
 * Callers:
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x69BD8FAC (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        ULONGLONG *pullRet)
{
  ULONGLONG *v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-48h] BYREF
  PROPVARIANT propvarIn; // [esp+10h] [ebp-20h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v7 = pullRet;
  propvarIn.vt = 0;
  *(_DWORD *)pullRet = 0;
  *((_DWORD *)v7 + 1) = 0;
  v12 = 0;
  qmemcpy(v10, &a2, sizeof(v10));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             &propvarIn);
  if ( FailIf >= 0 )
  {
    *(_DWORD *)v7 = 0;
    *((_DWORD *)v7 + 1) = 0;
    if ( propvarIn.vt )
      FailIf = PropVariantToUInt64(&propvarIn, v7);
    else
      FailIf = -2147023728;
  }
  PropVariantClear(&propvarIn);
  return FailIf;
}
