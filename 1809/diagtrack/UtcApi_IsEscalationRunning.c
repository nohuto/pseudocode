/*
 * XREFs of UtcApi_IsEscalationRunning @ 0x1801D2BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C010 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1800E4540 (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATIO.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_IsEscalationRunning(__int64 a1, __int128 *a2, const GUID *a3)
{
  int IsEscalationRunning; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  GUID v9; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v12; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v12,
      0x493E0u);
    v9 = GUID_NULL;
    v10 = *a2;
    IsEscalationRunning = Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(
                            (__int64)*(&xmmword_180345000 + 1),
                            (struct _Mtx_internal_imp_t *)&v10,
                            a3,
                            &v9);
    v6 = IsEscalationRunning;
    if ( IsEscalationRunning < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)IsEscalationRunning);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v12);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v7);
  }
  return result;
}
