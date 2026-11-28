/*
 * XREFs of ?_ValidateAnimationElements@CTileAnimator@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@00PEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18042E3B0
 * Callers:
 *     ?StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x18042DBDC (-StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimator::_ValidateAnimationElements(
        CopyTileAnimationUtils::CTileAnimator *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        struct Interpolators::CTileAnimationInterpolator *a5)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 )
  {
    if ( !a3 || !a4 || !a5 )
      return result;
    return 0LL;
  }
  if ( !a3 && !a4 && !a5 )
    return 0LL;
  return result;
}
