/*
 * XREFs of ?DoSetValue@OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18003CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180089E40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E8720 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::OnScreenKeyboardActiveSetting::DoSetValue(
        SystemSettings::DataModel::OnScreenKeyboardActiveSetting *this,
        char a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(unsigned __int8 (__fastcall **)(SystemSettings::DataModel::OnScreenKeyboardActiveSetting *))(*(_QWORD *)this + 264LL))(this) != a2 )
  {
    v5 = SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
    if ( v5 < 0 )
    {
      v6 = 1236LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
        (const char *)(unsigned int)v5,
        v8);
      return (unsigned int)v5;
    }
    LOBYTE(v4) = a2;
    v5 = SetRunningState(2LL, v4, 0LL);
    if ( v5 < 0 )
    {
      v6 = 1238LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
