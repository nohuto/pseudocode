/*
 * XREFs of ?GetValue@CNarratorHidingFeedbackBoolSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180042080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800DB650 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting::GetValue(
        SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting *this)
{
  char v2; // bl
  unsigned int v3; // r9d
  int v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = 1;
  v2 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"System", L"AllowTelemetry", &v5) >= 0 && v5 == 1 )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting *, _QWORD))(*(_QWORD *)this + 216LL))(
      this,
      0LL);
  }
  else if ( (int)SHRegGetBOOLWithREGSAM(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Narrator\\NoRoam",
                   L"DetailedFeedback",
                   v3,
                   &v6) >= 0 )
  {
    return v6 != 0;
  }
  return v2;
}
