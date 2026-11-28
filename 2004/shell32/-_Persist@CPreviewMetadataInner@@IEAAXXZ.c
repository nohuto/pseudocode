/*
 * XREFs of ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x18040D6D8
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040B080 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18040B2A0 (-OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x18002519C (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x18040CE64 (-_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x18040D71C (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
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
