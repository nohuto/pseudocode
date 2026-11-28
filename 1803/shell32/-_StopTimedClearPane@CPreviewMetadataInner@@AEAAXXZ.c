/*
 * XREFs of ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x18006AB58
 * Callers:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18006AB78 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800DAEFC (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x18037E1D8 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18037EBF8 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_StopTimedClearPane(CPreviewMetadataInner *this)
{
  if ( *((_QWORD *)this + 40) )
  {
    DeleteHandle();
    *((_QWORD *)this + 40) = 0LL;
  }
}
