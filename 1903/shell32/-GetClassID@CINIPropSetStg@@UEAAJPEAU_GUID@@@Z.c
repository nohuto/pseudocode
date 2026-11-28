/*
 * XREFs of ?GetClassID@CINIPropSetStg@@UEAAJPEAU_GUID@@@Z @ 0x1800CFAC0
 * Callers:
 *     ?GetClassID@CINIPropSetStg@@WBI@EAAJPEAU_GUID@@@Z @ 0x18011FFA0 (-GetClassID@CINIPropSetStg@@WBI@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CINIPropSetStg::GetClassID(CINIPropSetStg *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_INIPropertySetStorage;
  return result;
}
