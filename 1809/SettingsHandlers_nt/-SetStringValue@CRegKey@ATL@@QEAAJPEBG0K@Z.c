/*
 * XREFs of ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18009371C
 * Callers:
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x18009050C (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1802234BC (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225A24 (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180226690 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1802268E4 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180090BF8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

LSTATUS __fastcall ATL::CRegKey::SetStringValue(HKEY *this, const WCHAR *a2, const BYTE *lpData)
{
  __int64 v3; // rax

  if ( !lpData )
    ATL::AtlThrowImpl(-2147467259);
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&lpData[2 * v3] );
  return RegSetValueExW(*this, a2, 0, 1u, lpData, 2 * v3 + 2);
}
