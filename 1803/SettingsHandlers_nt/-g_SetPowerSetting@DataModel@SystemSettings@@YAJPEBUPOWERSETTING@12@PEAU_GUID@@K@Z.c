/*
 * XREFs of ?g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z @ 0x1801AD47C
 * Callers:
 *     ?HandleNotification@CPowerDuration@DataModel@SystemSettings@@UEAAXPEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@23@@Z @ 0x1801AC4C0 (-HandleNotification@CPowerDuration@DataModel@SystemSettings@@UEAAXPEAUPOWER_SETTING_CHANGE_REQUE.c)
 *     ?g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z @ 0x1801AD5D0 (-g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z.c)
 * Callees:
 *     ?g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z @ 0x1801AD3A8 (-g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z.c)
 *     ?g_UpdateHibernateTimeoutIfNecessary@DataModel@SystemSettings@@YAJPEBU_GUID@@_NKK@Z @ 0x1801AD754 (-g_UpdateHibernateTimeoutIfNecessary@DataModel@SystemSettings@@YAJPEBU_GUID@@_NKK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::g_SetPowerSetting(
        struct _GUID *this,
        GUID *a2,
        struct _GUID *a3,
        const struct _GUID *a4)
{
  char Data1; // r13
  struct _GUID *v5; // rsi
  signed int updated; // ebx
  __int64 v7; // rax
  DWORD v8; // r14d
  bool v11; // r12
  signed int ActiveScheme; // eax
  bool v13; // bp
  signed int PowerSetting; // eax
  signed int v15; // eax
  __int64 v16; // r9
  const struct _GUID *v17; // rdx
  signed int active; // eax
  unsigned int DcValueIndex; // [rsp+20h] [rbp-48h]
  BOOL v21; // [rsp+70h] [rbp+8h] BYREF
  GUID *ActivePolicyGuid; // [rsp+78h] [rbp+10h] BYREF

  Data1 = this[2].Data1;
  v5 = this + 1;
  updated = 0;
  v7 = *(_QWORD *)&this[1].Data1 - *(_QWORD *)&GUID_STANDBY_TIMEOUT.Data1;
  v8 = (unsigned int)a3;
  if ( !v7 )
    v7 = *(_QWORD *)this[1].Data4 - *(_QWORD *)GUID_STANDBY_TIMEOUT.Data4;
  ActivePolicyGuid = a2;
  v11 = v7 == 0;
  if ( !a2 )
  {
    ActiveScheme = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
    updated = ActiveScheme;
    if ( ActiveScheme > 0 )
      updated = (unsigned __int16)ActiveScheme | 0x80070000;
  }
  v13 = 0;
  v21 = 0;
  if ( updated >= 0 )
  {
    if ( v11 )
    {
      LOBYTE(a4) = this[2].Data1;
      PowerSetting = SystemSettings::DataModel::g_GetPowerSetting(ActivePolicyGuid, this, v5, a4, &v21);
      v13 = v21;
      updated = PowerSetting;
    }
    if ( updated >= 0 )
    {
      if ( Data1 )
        v15 = PowerWriteDCValueIndex(0LL, ActivePolicyGuid, this, v5, v8);
      else
        v15 = PowerWriteACValueIndex(0LL, ActivePolicyGuid, this, v5, v8);
      updated = v15;
      if ( v15 > 0 )
        updated = (unsigned __int16)v15 | 0x80070000;
      if ( updated >= 0 )
      {
        WinSqmSetDWORD(0LL, *(unsigned int *)&this[2].Data2, v8, v16);
        if ( v11 )
        {
          LOBYTE(v17) = Data1;
          updated = SystemSettings::DataModel::g_UpdateHibernateTimeoutIfNecessary(
                      ActivePolicyGuid,
                      v17,
                      v13,
                      v8,
                      DcValueIndex);
        }
        if ( updated >= 0 )
        {
          active = PowerSetActiveScheme(0LL, ActivePolicyGuid);
          updated = active;
          if ( active > 0 )
            updated = (unsigned __int16)active | 0x80070000;
        }
      }
    }
  }
  if ( !a2 )
    LocalFree(ActivePolicyGuid);
  return (unsigned int)updated;
}
