/*
 * XREFs of ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x18049E358
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18048F3A0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180499F80 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x18049E180 (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::_UpdateShowText(CSFToolbar *this, int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  HWND v5; // rcx

  v3 = *((_DWORD *)this + 92) & 1 ^ (a2 != 0);
  v4 = *((_DWORD *)this + 92) & 0xFFFFFFFE | (a2 != 0);
  *((_DWORD *)this + 92) = v4;
  v5 = (HWND)*((_QWORD *)this + 30);
  if ( v5 )
  {
    SendMessageW(v5, 0x43Cu, (v4 & 1) == 0, 0LL);
    CSFToolbar::_UpdateButtons((HWND *)this);
  }
  return v3;
}
