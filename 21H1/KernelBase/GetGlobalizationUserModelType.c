/*
 * XREFs of GetGlobalizationUserModelType @ 0x180033A3C
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x1800339E0 (OpenGlobalizationUserSettingsKey.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x1800D8A90 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserModelType()
{
  __int64 result; // rax

  result = (unsigned int)dword_18028D408;
  if ( !dword_18028D408 )
  {
    if ( RtlIsMultiSessionSku() )
      result = 1LL;
    else
      result = (unsigned int)(RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_18028D408 = result;
  }
  return result;
}
