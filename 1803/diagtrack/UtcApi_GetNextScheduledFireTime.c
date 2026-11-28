/*
 * XREFs of UtcApi_GetNextScheduledFireTime @ 0x18017D940
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x180059600 (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059C78 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z @ 0x1800BD544 (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_GetNextScheduledFireTime(__int64 a1, unsigned __int16 *a2, int *a3, struct _FILETIME *a4)
{
  int NextScheduledFireTime; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  _BYTE v11[4]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v12 = -2LL;
  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v11,
      0x493E0u);
    NextScheduledFireTime = Microsoft::Diagnostics::UtcApiManager::GetNextScheduledFireTime(
                              xmmword_1802D68A8,
                              a2,
                              a3,
                              a4);
    v8 = NextScheduledFireTime;
    if ( NextScheduledFireTime < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)NextScheduledFireTime);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v11);
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v9);
  }
  return result;
}
