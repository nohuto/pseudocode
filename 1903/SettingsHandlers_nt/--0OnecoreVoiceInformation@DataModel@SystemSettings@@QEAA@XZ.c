/*
 * XREFs of ??0OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F08C
 * Callers:
 *     ??0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E5614 (--0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x1800E66E4 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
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
      150LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)AllOnecoreVoiceInfo);
  return this;
}
