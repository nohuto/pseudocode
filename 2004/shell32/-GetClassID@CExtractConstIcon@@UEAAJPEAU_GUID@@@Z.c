/*
 * XREFs of ?GetClassID@CExtractConstIcon@@UEAAJPEAU_GUID@@@Z @ 0x1800DE130
 * Callers:
 *     ?GetClassID@CExtractConstIcon@@W7EAAJPEAU_GUID@@@Z @ 0x1801379C0 (-GetClassID@CExtractConstIcon@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::GetClassID(CExtractConstIcon *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ExtractConstIcon;
  return result;
}
