/*
 * XREFs of ?Api_GetCurrentRingName@UtcManaged@Diagnostics@Microsoft@@CAPEB_WXZ @ 0x1801DE130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const wchar_t *Microsoft::Diagnostics::UtcManaged::Api_GetCurrentRingName(void)
{
  return Microsoft::Diagnostics::UtcManaged::GetCurrentRingName(*(&xmmword_180382A90 + 1));
}
