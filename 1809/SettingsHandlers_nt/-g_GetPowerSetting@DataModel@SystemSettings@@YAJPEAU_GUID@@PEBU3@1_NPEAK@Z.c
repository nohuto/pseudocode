/*
 * XREFs of ?g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z @ 0x1801AB5D8
 * Callers:
 *     ?GetNamedValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801AA150 (-GetNamedValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?GetValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801AA580 (-GetValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x1801AB158 (-_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z @ 0x1801AB6CC (-g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z.c)
 *     ?g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z @ 0x1801AB84C (-g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::g_GetPowerSetting(
        GUID *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        _DWORD *a5)
{
  int v5; // edi
  char v6; // r14
  signed int v10; // ebx
  signed int ActiveScheme; // eax
  signed int v12; // eax
  __int64 result; // rax
  DWORD BufferSize; // [rsp+40h] [rbp-10h] BYREF
  GUID *ActivePolicyGuid; // [rsp+48h] [rbp-8h] BYREF
  int Buffer; // [rsp+80h] [rbp+30h] BYREF

  v5 = 0;
  ActivePolicyGuid = this;
  v6 = (char)a4;
  v10 = 0;
  if ( !this )
  {
    ActiveScheme = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
    v10 = ActiveScheme;
    if ( ActiveScheme > 0 )
      v10 = (unsigned __int16)ActiveScheme | 0x80070000;
  }
  Buffer = 0;
  if ( v10 >= 0 )
  {
    BufferSize = 4;
    v12 = v6
        ? PowerReadDCValue(0LL, ActivePolicyGuid, a2, a3, 0LL, (PUCHAR)&Buffer, &BufferSize)
        : PowerReadACValue(0LL, ActivePolicyGuid, a2, a3, 0LL, (LPBYTE)&Buffer, &BufferSize);
    v10 = v12;
    if ( v12 > 0 )
      v10 = (unsigned __int16)v12 | 0x80070000;
  }
  if ( !this )
    LocalFree(ActivePolicyGuid);
  result = (unsigned int)v10;
  if ( v10 >= 0 )
    v5 = Buffer;
  *a5 = v5;
  return result;
}
