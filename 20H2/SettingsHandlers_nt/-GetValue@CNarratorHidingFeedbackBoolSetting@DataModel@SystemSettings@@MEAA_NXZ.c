/*
 * XREFs of ?GetValue@CNarratorHidingFeedbackBoolSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180076E50
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18005C438 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting::GetValue(
        SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting *this)
{
  char v2; // bl
  int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = 1;
  v2 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"System", L"AllowTelemetry", &v4) >= 0 && v4 == 1 )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting *, _QWORD))(*(_QWORD *)this + 216LL))(
      this,
      0LL);
  }
  else if ( (int)SHRegGetBOOL(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Narrator\\NoRoam",
                   (const WCHAR *)L"DetailedFeedback",
                   &v5) >= 0 )
  {
    return v5 != 0;
  }
  return v2;
}
