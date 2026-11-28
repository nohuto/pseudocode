/*
 * XREFs of ??$GetBlob@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAEPEAK@Z @ 0x18051BF70
 * Callers:
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18051C600 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18001126C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetBlob<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        BYTE **a3,
        LONG *a4)
{
  int v6; // eax
  int FailIf; // ebx
  bool v8; // zf
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v10 = *a2;
  *a3 = 0LL;
  pvar.vt = 0;
  v6 = *((_DWORD *)a2 + 4);
  *a4 = 0;
  v11 = v6;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v10, &pvar);
  if ( FailIf >= 0 )
  {
    v8 = pvar.vt == 65;
    *a3 = 0LL;
    *a4 = 0;
    if ( v8 )
    {
      *a3 = pvar.bstrblobVal.pData;
      *a4 = pvar.lVal;
      memset(&pvar, 0, sizeof(pvar));
    }
    else
    {
      FailIf = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
