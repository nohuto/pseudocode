/*
 * XREFs of ?Invoke@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CDDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z @ 0x1801CC3E4 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::LockdownUpdate_::_Notify__lambda_03ab79e426f18794e806c77402aa470f___ @ 0x1801CCFA0 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--LockdownUpdate_--_No.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::Invoke(
        SystemSettings::DataModel::CLockdownUserSetting *this,
        SystemSettings::DataModel *a2)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  int v4; // r11d
  const unsigned __int16 *v5; // r8
  PSRWLOCK v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned int *v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((float *)this + 49) + 10.0;
  v3 = *((float *)this + 47) - 5.0;
  v4 = (int)*((float *)this + 48);
  v8 = *((_QWORD *)this + 31);
  v5 = (const unsigned __int16 *)(unsigned int)(int)*((float *)this + 46);
  *((float *)this + 47) = v3;
  *((float *)this + 49) = v2;
  SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (HWND)&stru_1803D2268, v5, (int)v3, v4, (int)v2, v8);
  v9 = 0;
  v10 = (unsigned int *)&v9;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::LockdownUpdate_::_Notify__lambda_03ab79e426f18794e806c77402aa470f___(
    v6,
    &v10);
  return 0LL;
}
