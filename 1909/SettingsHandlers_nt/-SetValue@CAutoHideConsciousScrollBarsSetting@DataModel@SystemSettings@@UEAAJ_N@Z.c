/*
 * XREFs of ?SetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800386C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800CBF70 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::SetValue(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        bool a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  NTSTATUS v5; // eax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+50h] [rbp+18h] BYREF

  v2 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    Buffer = 1;
    v5 = RtlPublishWnfStateData(WNF_EOA_UISETTINGS_CHANGED, 0LL, &Buffer, 4u, 0LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1165LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x485,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v2,
      v6);
    return v3;
  }
}
