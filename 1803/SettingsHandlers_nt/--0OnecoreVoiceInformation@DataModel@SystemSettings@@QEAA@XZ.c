/*
 * XREFs of ??0OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x18002CBA0
 * Callers:
 *     ??0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BE57C (--0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x1800BF7F0 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 */

SystemSettings::DataModel::OnecoreVoiceInformation *__fastcall SystemSettings::DataModel::OnecoreVoiceInformation::OnecoreVoiceInformation(
        SystemSettings::DataModel::OnecoreVoiceInformation *this)
{
  int AllOnecoreVoiceInfo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  _InterlockedExchange((volatile __int32 *)this, 0);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 8), 0, 0);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  AllOnecoreVoiceInfo = SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo();
  if ( AllOnecoreVoiceInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      132LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)AllOnecoreVoiceInfo);
  return this;
}
