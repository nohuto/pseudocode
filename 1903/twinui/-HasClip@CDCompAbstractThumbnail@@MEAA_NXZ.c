/*
 * XREFs of ?HasClip@CDCompAbstractThumbnail@@MEAA_NXZ @ 0x1801EC730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CDCompAbstractThumbnail::HasClip(CDCompAbstractThumbnail *this)
{
  return this->_spCenteredVisual.ptr_ != 0LL;
}
