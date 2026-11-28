/*
 * XREFs of UtcWerHelperApi_RestoreWerLocalReportsSettings @ 0x1801D4560
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C010 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RestoreWERLocalReportsSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E6708 (-RestoreWERLocalReportsSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 UtcWerHelperApi_RestoreWerLocalReportsSettings()
{
  Microsoft::Diagnostics::UtcApiManager *v0; // rcx
  int v1; // eax
  unsigned int v2; // ebx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v6,
      0x493E0u);
    v1 = Microsoft::Diagnostics::UtcApiManager::RestoreWERLocalReportsSettings(v0);
    v2 = v1;
    if ( v1 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v1);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v6);
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1DD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v3);
  }
  return result;
}
