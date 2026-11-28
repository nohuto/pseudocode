/*
 * XREFs of ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x1800EFB28
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800EF360 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1800EF5E0 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x1800EFB7C (-EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ.c)
 */

void __fastcall HWNDFloat::SyncFont(HWND *this)
{
  HFONT v2; // rax
  HWND v3; // rcx

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    v2 = HWNDFloat::EnsureFont((HWNDFloat *)this);
    v3 = this[26];
    if ( v3 )
      SendMessageW(v3, 0x30u, (WPARAM)v2, 1LL);
  }
}
