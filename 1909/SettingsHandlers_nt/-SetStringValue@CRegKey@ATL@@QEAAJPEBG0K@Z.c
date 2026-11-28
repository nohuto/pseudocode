/*
 * XREFs of ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1800AD85C
 * Callers:
 *     ?ClearSessionSecureConfiguration@StartList@@AEBAXAEAVCRegKey@ATL@@@Z @ 0x18008A95C (-ClearSessionSecureConfiguration@StartList@@AEBAXAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x18008AAD8 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18008B26C (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x1800AA65C (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801F65AC (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801F91EC (-SaveSessionKey@StartList@@AEAAXXZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800AAD48 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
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
