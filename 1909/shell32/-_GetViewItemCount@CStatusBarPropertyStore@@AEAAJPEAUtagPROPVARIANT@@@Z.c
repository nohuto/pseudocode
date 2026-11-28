/*
 * XREFs of ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18000B928
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000B770 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18000B988 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

int __fastcall CStatusBarPropertyStore::_GetViewItemCount(CStatusBarPropertyStore *this, struct tagPROPVARIANT *a2)
{
  unsigned int v2; // r8d
  struct tagPROPVARIANT v4; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 10);
  memset(&v4, 0, sizeof(v4));
  return CStatusBarPropertyStore::_FormatStatusBarCountAndSize(0LL, (v2 != 1) + 38208, v2, &v4, a2);
}
