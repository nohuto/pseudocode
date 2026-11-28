/*
 * XREFs of ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18030B3D8
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18030FB44 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x180318A58 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CCF20 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x18030EED8 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 */

bool __fastcall COperationStatusTileRateChart::_CanFitWaterlineCaption(DirectUI::Element **this)
{
  int Height; // eax
  int SystemFontHeight; // edi
  int v4; // esi
  HWND v5; // rcx
  HWND v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  Height = DirectUI::Element::GetHeight(this[1]);
  SystemFontHeight = *((_DWORD *)this + 38);
  v4 = Height - 9;
  if ( SystemFontHeight <= 0 )
    SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight((COperationStatusTileRateChart *)this);
  v5 = (HWND)this[3];
  v8 = 3;
  SHLogicalToPhysicalDPI(v5, 0LL, &v8);
  v6 = (HWND)this[3];
  v9 = 2;
  SHLogicalToPhysicalDPI(v6, 0LL, &v9);
  return SystemFontHeight + v8 + v9 < v4;
}
