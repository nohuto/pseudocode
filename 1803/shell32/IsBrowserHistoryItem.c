/*
 * XREFs of IsBrowserHistoryItem @ 0x180406D38
 * Callers:
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x180348D5C (-_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804062D8 (-_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 */

_BOOL8 __fastcall IsBrowserHistoryItem(struct IShellItem *a1)
{
  BOOL v1; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  pvar.vt = 0;
  v1 = (int)_GetFastValueForItem(a1, &PKEY_History_VisitCount, &pvar) >= 0;
  PropVariantClear(&pvar);
  return v1;
}
