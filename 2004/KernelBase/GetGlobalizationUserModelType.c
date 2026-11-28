/*
 * XREFs of GetGlobalizationUserModelType @ 0x180033E4C
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x180033DF0 (OpenGlobalizationUserSettingsKey.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x1800D8AB0 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserModelType()
{
  __int64 result; // rax

  result = (unsigned int)dword_18028D440;
  if ( !dword_18028D440 )
  {
    if ( RtlIsMultiSessionSku() )
      result = 1LL;
    else
      result = (unsigned int)(RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_18028D440 = result;
  }
  return result;
}
