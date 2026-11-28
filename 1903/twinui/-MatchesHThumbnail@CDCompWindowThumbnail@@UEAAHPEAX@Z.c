/*
 * XREFs of ?MatchesHThumbnail@CDCompWindowThumbnail@@UEAAHPEAX@Z @ 0x1801EC820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDCompWindowThumbnail::MatchesHThumbnail(CDCompWindowThumbnail *this, void *hThumb)
{
  return hThumb == *(void **)&this->gap250;
}
