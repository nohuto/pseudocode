/*
 * XREFs of ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18003AF5C
 * Callers:
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18003AC20 (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180045A70 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?_SetPaintMetrics@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18003B04C (-_SetPaintMetrics@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18003B0D0 (-_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18003B180 (-_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_SetColors@CMenuBandMetrics@@QEAAXXZ @ 0x18003B3BC (-_SetColors@CMenuBandMetrics@@QEAAXXZ.c)
 *     ?_SetMenuFont@CMenuBandMetrics@@QEAAXXZ @ 0x18003B514 (-_SetMenuFont@CMenuBandMetrics@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CMenuBandMetrics::Init(CMenuBandMetrics *this, HWND a2)
{
  HWND v4; // rdx
  COLORREF SysColor; // eax
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+24h] [rbp-24h]
  int v8; // [rsp+2Ch] [rbp-1Ch]

  if ( !*((_DWORD *)this + 28) )
  {
    CMenuBandMetrics::_SetMenuFont(this);
    CMenuBandMetrics::_SetColors(this);
    pvParam = 16;
    v7 = 0LL;
    v8 = 0;
    if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
      *((_DWORD *)this + 26) = v7 & 1;
    SystemParametersInfoW(0x1022u, 0, (char *)this + 108, 0);
    CMenuBandMetrics::_SetArrowFont(this, a2);
    CMenuBandMetrics::_SetChevronFont(this, a2);
    CMenuBandMetrics::_SetPaintMetrics(this, v4);
    SysColor = GetSysColor(7);
    *((_QWORD *)this + 8) = CreateSolidBrush(SysColor);
    *((_DWORD *)this + 28) = 1;
  }
}
