/*
 * XREFs of ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x18051D758
 * Callers:
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18051DA20 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x1804ED2F4 (SHIsButtonObscured.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x180510B48 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x180511F20 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_HandleObscuredItem(CMenuToolbarBase *this, int a2)
{
  WPARAM v2; // rbx
  int v4; // eax
  const struct _GUID *v5; // r8
  HWND v6; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2;
  GetClientRect(*((HWND *)this + 2), &Rect);
  v4 = SendMessageW(*((HWND *)this + 2), 0x419u, v2, 0LL);
  if ( !(unsigned int)SHIsButtonObscured(*((HWND *)this + 2), &Rect, v4) )
    return 0LL;
  SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 0x4000000u;
  CMenuBand::_SubMenuOnSelect(*((CMenuBand **)this + 5), 1u);
  CMenuBand::_CancelMode(*((struct IUnknown ***)this + 5), 1u, v5);
  v6 = *(HWND *)(*((_QWORD *)this + 5) + 272LL);
  if ( v6 )
    v6 = (HWND)*((_QWORD *)v6 + 4);
  if ( !v6 )
    v6 = (HWND)*((_QWORD *)this + 2);
  PostMessageW(v6, g_nMBOpenChevronMenu, v2, 0LL);
  return 1LL;
}
