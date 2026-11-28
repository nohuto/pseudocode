/*
 * XREFs of GetGlobalizationUserModelType @ 0x18002E01C
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x18002DFC0 (OpenGlobalizationUserSettingsKey.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x1800FB3F0 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserModelType()
{
  __int64 result; // rax

  result = (unsigned int)dword_1802B9548;
  if ( !dword_1802B9548 )
  {
    if ( RtlIsMultiSessionSku() )
      result = 1LL;
    else
      result = (unsigned int)(RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_1802B9548 = result;
  }
  return result;
}
