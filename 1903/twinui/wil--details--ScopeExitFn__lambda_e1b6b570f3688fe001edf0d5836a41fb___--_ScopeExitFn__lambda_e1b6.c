/*
 * XREFs of wil::details::ScopeExitFn__lambda_e1b6b570f3688fe001edf0d5836a41fb___::_ScopeExitFn__lambda_e1b6b570f3688fe001edf0d5836a41fb___ @ 0x1801F06E8
 * Callers:
 *     _DCompThumbnailFrame::_SetValueFromAnimationWithTransform_IDCompositionVisual__::_1_::dtor$1 @ 0x1801F06D6 (_DCompThumbnailFrame--_SetValueFromAnimationWithTransform_IDCompositionVisual__--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_e1b6b570f3688fe001edf0d5836a41fb___::_ScopeExitFn__lambda_e1b6b570f3688fe001edf0d5836a41fb___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SafeRelease<IShellItemArray>(*(IQueryAssociations ***)a1);
    SafeRelease<IShellItemArray>((IQueryAssociations **)(*(_QWORD *)a1 + 8LL));
  }
}
