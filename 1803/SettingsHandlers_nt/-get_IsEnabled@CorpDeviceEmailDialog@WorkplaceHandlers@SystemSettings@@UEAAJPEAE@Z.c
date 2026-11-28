/*
 * XREFs of ?get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801B3920
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnrollmentBlocked@AEAY0BL@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BL@$$CBG@Z @ 0x1801ADACC (--$EnrollmentBlocked@AEAY0BL@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BL@$$CBG@Z.c)
 *     ??$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z @ 0x1801ADB58 (--$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::get_IsEnabled(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  DWORD v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 1;
  v6 = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
    L"Enabled",
    0x20010010u,
    0LL,
    &v7,
    &v6);
  if ( v7 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentBlocked<unsigned short const (&)[27]>(v3);
LABEL_7:
    *a2 = 0;
    return 0LL;
  }
  if ( *a2 && (int)IsManagementRegistrationAllowed(&v6) >= 0 && !v6 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentBlocked<unsigned short const (&)[29]>(v4);
    goto LABEL_7;
  }
  return 0LL;
}
