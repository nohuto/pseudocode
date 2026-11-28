/*
 * XREFs of HidpIdleNotificationRequestComplete @ 0x1C000E110
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddHidsmEvent @ 0x1C000F190 (HIDSM_AddHidsmEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpIdleNotificationRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // edx

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      9,
      10,
      (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids);
  }
  v5 = *(_DWORD *)(v4 + 48);
  if ( v5 == -1073741536 )
  {
    v6 = 2034LL;
  }
  else
  {
    v6 = 2042LL;
    if ( v5 != -1073741101 )
      v6 = 2014LL;
  }
  HIDSM_AddHidsmEvent(a3, v6);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      9,
      11,
      (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids);
  }
  return 3221225494LL;
}
