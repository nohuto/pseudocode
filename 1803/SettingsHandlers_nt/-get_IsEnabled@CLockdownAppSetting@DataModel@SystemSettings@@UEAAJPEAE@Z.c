/*
 * XREFs of ?get_IsEnabled@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005B918 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::get_IsEnabled(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        unsigned __int8 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = SystemSettings::DataModel::CLockdownAppSetting::InitializeFromAAManager(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a2 = *((_BYTE *)this + 336);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      125LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownapp.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
