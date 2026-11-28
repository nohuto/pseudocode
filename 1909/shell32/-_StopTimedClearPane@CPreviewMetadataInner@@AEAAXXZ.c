/*
 * XREFs of ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800ECE18
 * Callers:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1800ECC84 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800ECD80 (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x1803E8A20 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803E94C4 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_StopTimedClearPane(CPreviewMetadataInner *this)
{
  if ( *((_QWORD *)this + 41) )
  {
    DeleteHandle();
    *((_QWORD *)this + 41) = 0LL;
  }
}
