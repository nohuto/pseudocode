/*
 * XREFs of GetUrlTargetForItem @ 0x18049F6CC
 * Callers:
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x1803E2C60 (-_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x18005A720 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x18026F5A0 (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18049EB70 (-_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall GetUrlTargetForItem(struct IShellItem *a1, void **a2)
{
  HRESULT FastValueForItem; // ebx
  const WCHAR *String; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  pvar.vt = 0;
  FastValueForItem = _GetFastValueForItem(a1, &PKEY_Link_TargetUrl, &pvar);
  if ( FastValueForItem >= 0 )
  {
    String = CPropVariant::GetString((CPropVariant *)&pvar);
    FastValueForItem = SHCreateItemFromParsingName(String, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
  }
  PropVariantClear(&pvar);
  return (unsigned int)FastValueForItem;
}
