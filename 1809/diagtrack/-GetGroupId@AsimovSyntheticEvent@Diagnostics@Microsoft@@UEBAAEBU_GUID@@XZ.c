/*
 * XREFs of ?GetGroupId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180147790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetGroupId(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  const struct _GUID *result; // rax

  result = (const struct _GUID *)&s_microsoftPartnerGroupId;
  if ( !*((_BYTE *)this + 760) )
    return &s_microsoftTelemetryGroupId;
  return result;
}
