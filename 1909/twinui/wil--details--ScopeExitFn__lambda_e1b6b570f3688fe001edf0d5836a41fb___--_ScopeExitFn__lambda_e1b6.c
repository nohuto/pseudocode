/*
 * XREFs of wil::details::ScopeExitFn__lambda_e1b6b570f3688fe001edf0d5836a41fb___::_ScopeExitFn__lambda_e1b6b570f3688fe001edf0d5836a41fb___ @ 0x1801EF238
 * Callers:
 *     _DCompThumbnailFrame::_SetValueFromAnimationWithTransform_IDCompositionVisual__::_1_::dtor$1 @ 0x1801EF226 (_DCompThumbnailFrame--_SetValueFromAnimationWithTransform_IDCompositionVisual__--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A47F4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e1b6b570f3688fe001edf0d5836a41fb___::_ScopeExitFn__lambda_e1b6b570f3688fe001edf0d5836a41fb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SafeRelease<IShellItemArray>(*(__int64 **)a1);
    return SafeRelease<IShellItemArray>((__int64 *)(*(_QWORD *)a1 + 8LL));
  }
  return result;
}
