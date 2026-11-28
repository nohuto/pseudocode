/*
 * XREFs of ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C2470
 * Callers:
 *     ?GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C1910 (-GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationMode.c)
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C1970 (-GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStat.c)
 * Callees:
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802BFF30 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x1802C015C (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802C22B4 (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::_GetAccessStatus(
        CLockScreenStatics *this,
        const unsigned __int16 *a2,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a3)
{
  int v5; // r9d
  int v6; // eax
  CLockScreenStatics *v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v8 = this;
  *(_DWORD *)a3 = 0;
  v5 = CLockScreenStatics::_CheckLockScreenCapable(this, a2);
  if ( v5 >= 0 )
  {
    v5 = AppOnLockScreen(a2, 2u, &v8, &v9, &v10);
    if ( v5 >= 0 )
    {
      v6 = (int)v8;
      if ( !(_DWORD)v8 )
      {
        v5 = AppOnLockScreen(a2, 1u, &v8, &v9, &v10);
        v6 = (int)v8;
      }
      if ( v5 >= 0 )
      {
        if ( v6 )
        {
          *(_DWORD *)a3 = 2 - (v9 != 0);
        }
        else
        {
          v5 = LockScreenConsentAlreadyShown((PCWSTR)a2, 0, (unsigned int *)&v8);
          if ( v5 >= 0 && (_DWORD)v8 )
            *(_DWORD *)a3 = 3;
        }
      }
    }
  }
  return (unsigned int)v5;
}
