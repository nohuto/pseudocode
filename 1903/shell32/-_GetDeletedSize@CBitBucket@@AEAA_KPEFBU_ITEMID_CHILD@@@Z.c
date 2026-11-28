/*
 * XREFs of ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802F1188
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802EDC80 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802EE7C0 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802F0C5C (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801F0F88 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802F1CF8 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall CBitBucket::_GetDeletedSize(CBitBucket *this, const struct _ITEMID_CHILD *a2)
{
  __int64 v2; // rdi
  int v3; // eax
  void *v4; // rbx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  pv = 0LL;
  v3 = CBitBucket::_ValidateItem(a2, (struct tagDELETEDITEM **)&pv);
  v4 = pv;
  if ( v3 >= 0 )
  {
    v2 = *(_QWORD *)pv;
    UnInitDeletedItem((LPVOID *)pv);
  }
  CoTaskMemFree(v4);
  return v2;
}
