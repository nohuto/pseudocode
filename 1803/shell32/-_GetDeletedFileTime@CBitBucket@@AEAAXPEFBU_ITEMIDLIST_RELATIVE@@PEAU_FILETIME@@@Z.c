/*
 * XREFs of ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x180290484
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18028DD50 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x180290018 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A77B0 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180290FBC (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

void __fastcall CBitBucket::_GetDeletedFileTime(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _FILETIME *a3)
{
  int v4; // eax
  void *v5; // rbx
  LPVOID *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  *a3 = 0LL;
  v4 = CBitBucket::_ValidateItem(a2, (struct tagDELETEDITEM **)&pv);
  v5 = pv;
  if ( v4 >= 0 )
  {
    v6 = (LPVOID *)pv;
    *a3 = *(struct _FILETIME *)((char *)pv + 8);
    UnInitDeletedItem(v6);
  }
  CoTaskMemFree(v5);
}
