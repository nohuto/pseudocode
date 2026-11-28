/*
 * XREFs of ?HasClip@CDCompAbstractThumbnail@@MEAA_NXZ @ 0x180177B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CDCompAbstractThumbnail::HasClip(CDCompAbstractThumbnail *this)
{
  return *((_QWORD *)this + 20) != 0LL;
}
