/*
 * XREFs of ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800E5E34
 * Callers:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1800E5AC4 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800E5D9C (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x1803E90C0 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803E9B64 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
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
