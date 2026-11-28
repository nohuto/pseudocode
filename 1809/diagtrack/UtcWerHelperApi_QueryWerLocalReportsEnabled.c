/*
 * XREFs of UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x1801D44C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C010 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?QueryWERLocalReportsEnabled@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEA_W@Z @ 0x1800E60C4 (-QueryWERLocalReportsEnabled@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEA_W@Z.c)
 */

__int64 UtcWerHelperApi_QueryWerLocalReportsEnabled()
{
  wchar_t **v0; // rdx
  Microsoft::Diagnostics::UtcApiManager *v1; // rcx
  int WERLocalReportsEnabled; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v7,
      0x493E0u);
    WERLocalReportsEnabled = Microsoft::Diagnostics::UtcApiManager::QueryWERLocalReportsEnabled(v1, v0);
    v3 = WERLocalReportsEnabled;
    if ( WERLocalReportsEnabled < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)WERLocalReportsEnabled);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v7);
    result = v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v4);
  }
  return result;
}
