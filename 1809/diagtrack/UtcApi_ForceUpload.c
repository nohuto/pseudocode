/*
 * XREFs of UtcApi_ForceUpload @ 0x1801D2570
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C010 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800E2484 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_ForceUpload(__int64 a1, char a2, int a3, int a4)
{
  int v7; // eax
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
    v7 = Microsoft::Diagnostics::UtcApiManager::ForceUpload(*(&xmmword_180345000 + 1), a2, a3, a4);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v11);
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v9);
  }
  return result;
}
