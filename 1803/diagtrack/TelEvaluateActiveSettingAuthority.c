/*
 * XREFs of TelEvaluateActiveSettingAuthority @ 0x1801937E8
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180039938 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C343C (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV-.c)
 *     TelGetAllAllowedTelemetryTypes @ 0x1801938BC (TelGetAllAllowedTelemetryTypes.c)
 * Callees:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801936B0 (TelpEvaluateWithoutLicenseCheck.c)
 *     TelGetNumericPolicy @ 0x180193900 (TelGetNumericPolicy.c)
 *     TelpReadLocalSetting @ 0x180193FE4 (TelpReadLocalSetting.c)
 */

__int64 __fastcall TelEvaluateActiveSettingAuthority(ULONG *a1, _DWORD *a2)
{
  int v4; // edi
  ULONG v5; // eax
  int v7; // [rsp+30h] [rbp-10h] BYREF
  int v8[3]; // [rsp+34h] [rbp-Ch] BYREF
  int Data; // [rsp+70h] [rbp+30h] BYREF
  ULONG ResultDataSize; // [rsp+78h] [rbp+38h] BYREF

  v4 = TelpEvaluateWithoutLicenseCheck(v8, a2);
  if ( v4 < 0 )
  {
    *a1 = 0;
  }
  else
  {
    v7 = 0;
    *a1 = v8[0];
    if ( *a2 <= 1u && (int)TelGetNumericPolicy(L"ConfigureTelemetryOptInSettingsUx", &v7) >= 0 && !v7 )
    {
      ResultDataSize = 3;
      LOBYTE(Data) = 1;
      v4 = TelpReadLocalSetting(&Data, &ResultDataSize);
      if ( v4 < 0 )
        return (unsigned int)v4;
      if ( (_BYTE)Data )
      {
        v5 = v8[0];
        if ( (int)ResultDataSize < v8[0] )
          v5 = ResultDataSize;
        *a1 = v5;
      }
    }
  }
  if ( v4 >= 0 && !*a1 )
  {
    Data = 0;
    ResultDataSize = 4;
    NtQueryLicenseValue(&stru_1802D0228, 0LL, &Data, 4u, &ResultDataSize);
    if ( Data != 1 )
      *a1 = 1;
  }
  return (unsigned int)v4;
}
