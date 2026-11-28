/*
 * XREFs of ??$GetGUID@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAU_GUID@@@Z @ 0x69B4869E
 * Callers:
 *     ?_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z @ 0x69B4B5FC (-_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall wil::PropertyStoreHelperBase<IPropertyStore>::GetGUID<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        unsigned int *a7)
{
  unsigned int *v7; // edi
  int FailIf; // ebx
  unsigned int *v9; // edi
  int v11[5]; // [esp-18h] [ebp-60h] BYREF
  __int64 v12; // [esp+10h] [ebp-38h]
  __int64 v13; // [esp+18h] [ebp-30h]
  unsigned int *v14; // [esp+20h] [ebp-28h]
  PROPVARIANT pvar; // [esp+24h] [ebp-24h] BYREF
  int v16; // [esp+44h] [ebp-4h]

  v7 = a7;
  v14 = a7;
  pvar.vt = 0;
  *a7 = GUID_NULL.Data1;
  *++v7 = *(_DWORD *)&GUID_NULL.Data2;
  *++v7 = *(_DWORD *)GUID_NULL.Data4;
  v7[1] = *(_DWORD *)&GUID_NULL.Data4[4];
  v16 = 0;
  qmemcpy(v11, &a2, sizeof(v11));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v11[0],
             v11[1],
             v11[2],
             v11[3],
             v11[4],
             &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 72 )
    {
      v12 = *(_QWORD *)pvar.lVal;
      v13 = *(_QWORD *)(pvar.lVal + 8);
      v9 = v14;
      *v14 = v12;
      *++v9 = HIDWORD(v12);
      *(_QWORD *)(v9 + 1) = v13;
    }
    else
    {
      FailIf = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return FailIf;
}
