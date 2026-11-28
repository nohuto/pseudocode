/*
 * XREFs of ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180235A04
 * Callers:
 *     ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180234E90 (-GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@Applica.c)
 * Callees:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x18023585C (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x180235E3C (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?IsAOAC@@YA_NXZ @ 0x180235FCC (-IsAOAC@@YA_NXZ.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x180236038 (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::_GetAccessStatus(
        CAlarmApplicationManagerStatics *this,
        const unsigned __int16 *a2,
        enum Windows::ApplicationModel::Background::AlarmAccessStatus *a3)
{
  int v5; // ebx
  CAlarmApplicationManagerStatics *v7; // [rsp+50h] [rbp+8h] BYREF
  char v8; // [rsp+60h] [rbp+18h] BYREF
  char v9; // [rsp+68h] [rbp+20h] BYREF

  v7 = this;
  *(_DWORD *)a3 = 0;
  v5 = CAlarmApplicationManagerStatics::_CheckAlarmCapable(this, a2);
  if ( v5 >= 0 )
  {
    v5 = AppOnLockScreen(a2, 16LL, &v7, &v9, &v8);
    if ( v5 >= 0 )
    {
      if ( (_DWORD)v7 )
      {
        *(_DWORD *)a3 = 2 - IsAOAC();
      }
      else
      {
        v5 = LockScreenConsentAlreadyShown((PCWSTR)a2, 1, (int *)&v7);
        if ( v5 >= 0 && (_DWORD)v7 )
          *(_DWORD *)a3 = 3;
      }
    }
  }
  return (unsigned int)v5;
}
