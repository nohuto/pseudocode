/*
 * XREFs of ?DoSetValue@OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18002B940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C1740 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180220A80 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::OnScreenKeyboardActiveSetting::DoSetValue(
        SystemSettings::DataModel::OnScreenKeyboardActiveSetting *this,
        unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(unsigned __int8 (__fastcall **)(SystemSettings::DataModel::OnScreenKeyboardActiveSetting *))(*(_QWORD *)this + 264LL))(this) != a2 )
  {
    v4 = SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
    if ( v4 < 0 )
    {
      v5 = 1236LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
        (const char *)(unsigned int)v4,
        v7);
      return (unsigned int)v4;
    }
    v4 = SetRunningState(2LL, a2);
    if ( v4 < 0 )
    {
      v5 = 1238LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
