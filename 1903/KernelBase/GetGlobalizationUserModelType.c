/*
 * XREFs of GetGlobalizationUserModelType @ 0x18006B8AC
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180006350 (CheckGroupPolicyEnabled.c)
 *     GetUserGeoID @ 0x180017440 (GetUserGeoID.c)
 *     CreateTransientLocales @ 0x18001AA28 (CreateTransientLocales.c)
 *     OpenRegKeyForUser @ 0x180034CF0 (OpenRegKeyForUser.c)
 *     OpenRegistryInternationalKey @ 0x180044B10 (OpenRegistryInternationalKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x18006B850 (OpenGlobalizationUserSettingsKey.c)
 *     SetTwoDigitYearInfo @ 0x1800C578C (SetTwoDigitYearInfo.c)
 *     NotifyRedirectedStringChange @ 0x1800CD7D0 (NotifyRedirectedStringChange.c)
 *     GetUserDefaultGeoName @ 0x1800D0300 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D06AC (SetUserGeoNameAndIdHelper.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x1800D1E30 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserModelType()
{
  __int64 result; // rax

  result = (unsigned int)dword_18026D3A8;
  if ( !dword_18026D3A8 )
  {
    if ( RtlIsMultiSessionSku() )
      result = 1LL;
    else
      result = (unsigned int)(RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_18026D3A8 = result;
  }
  return result;
}
