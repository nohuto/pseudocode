/*
 * XREFs of ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180012388
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800125F0 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1800124AC (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18038BE3C (-_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemCountAndSize(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  int v2; // esi
  unsigned int v5; // edi
  int v6; // r14d
  CStatusBarPropertyStore *v8; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v5 = -2147467259;
  v6 = *((_DWORD *)this + 14);
  if ( v6 )
  {
    memset(&pvar, 0, sizeof(pvar));
    CStatusBarPropertyStore::_GetSelectionSize(this, &pvar);
    LOBYTE(v2) = v6 != 1;
    v5 = CStatusBarPropertyStore::_FormatStatusBarCountAndSize(v8, v2 + 38210, *((_DWORD *)this + 14), &pvar, a2);
    PropVariantClear(&pvar);
  }
  return v5;
}
