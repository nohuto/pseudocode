/*
 * XREFs of ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x180400D28
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x1803FF230 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18040030C (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z @ 0x1803FDD9C (-CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
        struct IWpnSettingsEndpoint *a1,
        int a2,
        __int64 a3,
        unsigned __int8 a4)
{
  unsigned int v5; // esi
  int v7; // edi
  __int64 v8; // r8
  unsigned int v9; // eax
  struct IWpnSettingsEndpoint *v10; // rbx
  struct IWpnRegistrationEndpoint *v12; // [rsp+30h] [rbp-18h] BYREF
  struct IWpnSettingsEndpoint *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = a1;
  v5 = a4;
  v7 = CreatePushNotificationsHelpers(&v13, &v12);
  if ( v7 >= 0 )
  {
    if ( a2 == 1 )
    {
      v8 = 16LL;
    }
    else if ( a2 == 2 )
    {
      v8 = 32LL;
    }
    else
    {
      v9 = 32;
      if ( a2 != 16 )
        v9 = 0;
      v8 = v9;
    }
    v10 = v13;
    v7 = (*(__int64 (__fastcall **)(struct IWpnSettingsEndpoint *, __int64, __int64, _QWORD))(*(_QWORD *)v13 + 40LL))(
           v13,
           a3,
           v8,
           v5);
    (*(void (__fastcall **)(struct IWpnSettingsEndpoint *))(*(_QWORD *)v10 + 16LL))(v10);
    (*(void (__fastcall **)(struct IWpnRegistrationEndpoint *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}
