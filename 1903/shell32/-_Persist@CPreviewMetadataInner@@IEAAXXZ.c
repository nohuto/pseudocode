/*
 * XREFs of ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x1803EA4B4
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E7F10 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803E8110 (-OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x18002031C (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x1803E9C4C (-_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1803EA4F8 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 */

void __fastcall CPreviewMetadataInner::_Persist(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner::_FireDoneWithFocus(this);
  if ( !*((_QWORD *)this + 30) || (int)CPreviewMetadataInner::_PersistCore(this) < 0 )
  {
    *((_DWORD *)this + 86) = 1;
    CPreviewMetadataInner::_RefreshMetadata(this);
  }
}
