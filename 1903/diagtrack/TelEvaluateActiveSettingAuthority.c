/*
 * XREFs of TelEvaluateActiveSettingAuthority @ 0x1801F68C4
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D648 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_GENERAL_DIAGNOSTICS_STATS@@@Z @ 0x1800D306C (-FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_GENERAL_DIAGNOSTICS_.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DE888 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     TelGetAllAllowedTelemetryTypes @ 0x1801F6990 (TelGetAllAllowedTelemetryTypes.c)
 * Callees:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801F677C (TelpEvaluateWithoutLicenseCheck.c)
 *     TelIsRestrictivePolicySet @ 0x1801F6E60 (TelIsRestrictivePolicySet.c)
 *     TelpReadLocalSetting @ 0x1801F7180 (TelpReadLocalSetting.c)
 */

__int64 __fastcall TelEvaluateActiveSettingAuthority(ULONG *a1, _DWORD *a2)
{
  int v4; // edi
  ULONG v5; // eax
  int v7[4]; // [rsp+30h] [rbp-10h] BYREF
  int Data; // [rsp+70h] [rbp+30h] BYREF
  ULONG ResultDataSize; // [rsp+78h] [rbp+38h] BYREF

  v4 = TelpEvaluateWithoutLicenseCheck(v7, a2);
  if ( v4 < 0 )
  {
    *a1 = 0;
  }
  else
  {
    *a1 = v7[0];
    if ( *a2 <= 1u && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInSettingsUx") )
    {
      ResultDataSize = 3;
      LOBYTE(Data) = 1;
      v4 = TelpReadLocalSetting(&Data, &ResultDataSize);
      if ( v4 < 0 )
        return (unsigned int)v4;
      if ( (_BYTE)Data )
      {
        v5 = v7[0];
        if ( (int)ResultDataSize < v7[0] )
          v5 = ResultDataSize;
        *a1 = v5;
      }
    }
  }
  if ( v4 >= 0 && !*a1 )
  {
    Data = 0;
    ResultDataSize = 4;
    NtQueryLicenseValue(&stru_18037A148, 0LL, &Data, 4u, &ResultDataSize);
    if ( Data != 1 )
      *a1 = 1;
  }
  return (unsigned int)v4;
}
