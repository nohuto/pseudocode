/*
 * XREFs of GetGlobalizationUserModelType @ 0x18006C28C
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180006350 (CheckGroupPolicyEnabled.c)
 *     GetUserGeoID @ 0x180017430 (GetUserGeoID.c)
 *     CreateTransientLocales @ 0x18001AA18 (CreateTransientLocales.c)
 *     OpenRegKeyForUser @ 0x180034ED0 (OpenRegKeyForUser.c)
 *     OpenRegistryInternationalKey @ 0x180044DE0 (OpenRegistryInternationalKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x18006C230 (OpenGlobalizationUserSettingsKey.c)
 *     SetTwoDigitYearInfo @ 0x1800C526C (SetTwoDigitYearInfo.c)
 *     NotifyRedirectedStringChange @ 0x1800CD2B0 (NotifyRedirectedStringChange.c)
 *     GetUserDefaultGeoName @ 0x1800CFDE0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D018C (SetUserGeoNameAndIdHelper.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x1800D1910 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserModelType()
{
  __int64 result; // rax

  result = (unsigned int)dword_18026D3C8;
  if ( !dword_18026D3C8 )
  {
    if ( RtlIsMultiSessionSku() )
      result = 1LL;
    else
      result = (unsigned int)(RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_18026D3C8 = result;
  }
  return result;
}
