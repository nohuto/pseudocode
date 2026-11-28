/*
 * XREFs of ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180507984
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180505220 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x1804EC804 (SHIsButtonObscured.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180513ED8 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 */

__int64 __fastcall CISFBand::_IsPidlVisible(HWND *this, const struct _ITEMID_CHILD *a2)
{
  int ButtonFromPidl; // edx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  ButtonFromPidl = CSFToolbar::_GetButtonFromPidl((CSFToolbar *)(this + 13), a2, 0LL, &v5, 0LL);
  if ( ButtonFromPidl >= 0 )
  {
    GetClientRect(this[43], &Rect);
    return SHIsButtonObscured(this[43], &Rect, v5) != 0;
  }
  return (unsigned int)ButtonFromPidl;
}
