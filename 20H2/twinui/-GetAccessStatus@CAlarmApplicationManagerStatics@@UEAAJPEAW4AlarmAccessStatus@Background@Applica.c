/*
 * XREFs of ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18028EAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800438D8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x18028F53C (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?IsAOAC@@YA_NXZ @ 0x18028FCE0 (-IsAOAC@@YA_NXZ.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::GetAccessStatus(
        CAlarmApplicationManagerStatics *this,
        unsigned __int16 **a2)
{
  CAlarmApplicationManagerStatics *v3; // rcx
  int CallingProcessAppId; // ebx
  const unsigned __int16 *v5; // rdx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    v5 = (const unsigned __int16 *)pv;
    *(_DWORD *)a2 = 0;
    CallingProcessAppId = CAlarmApplicationManagerStatics::_CheckAlarmCapable(v3, v5);
    if ( CallingProcessAppId >= 0 )
      *(_DWORD *)a2 = 2 - IsAOAC();
    CoTaskMemFree(pv);
  }
  return (unsigned int)CallingProcessAppId;
}
