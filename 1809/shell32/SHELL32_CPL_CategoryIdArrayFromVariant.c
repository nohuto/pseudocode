/*
 * XREFs of SHELL32_CPL_CategoryIdArrayFromVariant @ 0x1800D8C60
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800E7F50 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x1800D8CE0 (-ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

HRESULT __fastcall SHELL32_CPL_CategoryIdArrayFromVariant(struct tagVARIANT *a1, VARIANT *pvar)
{
  unsigned int v4; // r8d
  HRESULT result; // eax
  ULONG cElems; // [rsp+20h] [rbp-48h] BYREF
  LONG prgn[12]; // [rsp+28h] [rbp-40h] BYREF

  memset_0(prgn, 0, sizeof(prgn));
  result = ExtractAppletCategories(a1, prgn, v4, &cElems);
  if ( result >= 0 )
    return InitVariantFromInt32Array(prgn, cElems, pvar);
  return result;
}
