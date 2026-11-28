/*
 * XREFs of ?GetAnimationTelemetryGuid@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAA?AU_GUID@@XZ @ 0x18009FDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall CDCompAbstractThumbnail::CStoryboardExtraData::GetAnimationTelemetryGuid(
        struct _GUID *this,
        struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // rax

  result = retstr;
  *retstr = this[1];
  return result;
}
