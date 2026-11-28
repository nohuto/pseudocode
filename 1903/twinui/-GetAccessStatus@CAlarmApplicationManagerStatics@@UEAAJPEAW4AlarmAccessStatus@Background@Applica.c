/*
 * XREFs of ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C00D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180084B0C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x1802C0B24 (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?IsAOAC@@YA_NXZ @ 0x1802C1274 (-IsAOAC@@YA_NXZ.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::GetAccessStatus(
        CAlarmApplicationManagerStatics *this,
        Windows::ApplicationModel::Background::AlarmAccessStatus *pState)
{
  CAlarmApplicationManagerStatics *v3; // rcx
  int CallingProcessAppId; // ebx
  wchar_t *v5; // rdx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF

  *pState = AlarmAccessStatus_Unspecified;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pszAppId);
  if ( CallingProcessAppId >= 0 )
  {
    v5 = pszAppId;
    *pState = AlarmAccessStatus_Unspecified;
    CallingProcessAppId = CAlarmApplicationManagerStatics::_CheckAlarmCapable(v3, v5);
    if ( CallingProcessAppId >= 0 )
      *pState = 2 - IsAOAC();
    CoTaskMemFree(pszAppId);
  }
  return (unsigned int)CallingProcessAppId;
}
