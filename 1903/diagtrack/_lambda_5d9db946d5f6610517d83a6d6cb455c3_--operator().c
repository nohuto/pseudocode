/*
 * XREFs of _lambda_5d9db946d5f6610517d83a6d6cb455c3_::operator() @ 0x180019138
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DE888 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

bool __fastcall lambda_5d9db946d5f6610517d83a6d6cb455c3_::operator()(__int64 a1, __int128 *a2, __int128 *a3)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = a1;
  v3 = *a3;
  v4 = *a2;
  LODWORD(v8) = 0;
  v6 = v3;
  v7 = v4;
  return (unsigned int)((__int64 (__fastcall *)(__int64, __int128 *, __int128 *, __int64 *))Microsoft::Diagnostics::Utils::Registry::GetDword)(
                         -2147483646LL,
                         &v7,
                         &v6,
                         &v8) == -2147024894;
}
