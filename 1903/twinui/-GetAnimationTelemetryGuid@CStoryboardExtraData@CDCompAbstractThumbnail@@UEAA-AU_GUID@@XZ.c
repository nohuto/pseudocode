/*
 * XREFs of ?GetAnimationTelemetryGuid@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAA?AU_GUID@@XZ @ 0x180091DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_GUID *__fastcall CDCompAbstractThumbnail::CStoryboardExtraData::GetAnimationTelemetryGuid(
        CDCompAbstractThumbnail::CStoryboardExtraData *this,
        _GUID *result)
{
  _GUID *v2; // rax

  v2 = result;
  *result = this->_animationTelemetryGuid;
  return v2;
}
