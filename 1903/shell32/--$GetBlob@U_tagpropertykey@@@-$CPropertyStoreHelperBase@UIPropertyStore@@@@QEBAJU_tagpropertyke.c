/*
 * XREFs of ??$GetBlob@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAEPEAK@Z @ 0x1804F3C60
 * Callers:
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x1804F4338 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180039EAC (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetBlob<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        BYTE **a3,
        LONG *a4)
{
  __int128 v4; // xmm0
  int v5; // eax
  int FailIf; // ebx
  bool v9; // zf
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  int v12; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v4 = *a2;
  v5 = *((_DWORD *)a2 + 4);
  *a3 = 0LL;
  *a4 = 0;
  pvar.vt = 0;
  v11 = v4;
  v12 = v5;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v11, &pvar);
  if ( FailIf >= 0 )
  {
    v9 = pvar.vt == 65;
    *a3 = 0LL;
    *a4 = 0;
    if ( v9 )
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
