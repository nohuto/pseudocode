/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18044E70C
 * Callers:
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18044E7C0 (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        DWORD a2,
        PROPVARIANT *a3)
{
  unsigned __int16 *v4; // rdx
  HRESULT v5; // r9d
  DWORD v6; // eax
  const SERIALIZEDPROPSTORAGE *v7; // rcx

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  v4 = a1;
  a3->bstrblobVal.pData = 0LL;
  v5 = -2147024809;
  if ( a1 && *a1 >= 0x16u )
  {
    if ( *(_DWORD *)(a1 + 3) != 1397772353 || *a1 < (unsigned __int64)a1[5] + 22 )
      goto LABEL_5;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 && v4[5] )
  {
    v6 = v4[5];
    v7 = (const SERIALIZEDPROPSTORAGE *)(v4 + 11);
    goto LABEL_6;
  }
LABEL_5:
  v6 = a2;
  v7 = 0LL;
LABEL_6:
  if ( v7 )
  {
    v5 = PSGetPropertyFromPropertyStorage(v7, v6, &rpkey, a3);
    if ( v5 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
