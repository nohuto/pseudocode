/*
 * XREFs of ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18002C210
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180077858 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::WindowsSpeechRecognitionEnabled::SetValue(
        SystemSettings::DataModel::WindowsSpeechRecognitionEnabled *this,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SetRunningState(4LL, a2, 0LL);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46E,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v3,
      v6);
    return v4;
  }
}
