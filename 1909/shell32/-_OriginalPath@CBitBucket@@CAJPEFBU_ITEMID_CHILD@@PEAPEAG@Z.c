/*
 * XREFs of ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1802F10D0
 * Callers:
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802ED10C (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802EDF60 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802EE320 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802F03FC (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1802F102C (-_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801F0778 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802F1498 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall CBitBucket::_OriginalPath(const struct _ITEMID_CHILD *a1, char **a2)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  LPVOID *v6; // rbx
  int v7; // edi
  const WCHAR *v8; // r8
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v3 = CBitBucket::_ValidateItem(a1, (struct tagDELETEDITEM **)&pv);
  v6 = (LPVOID *)pv;
  v7 = v3;
  if ( v3 >= 0 )
  {
    v8 = (const WCHAR *)*((_QWORD *)pv + 2);
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v8, v9, v11, a2);
    if ( v7 >= 0 )
      v7 = *a2 == 0LL;
    UnInitDeletedItem(v6);
  }
  CoTaskMemFree(v6);
  return (unsigned int)v7;
}
