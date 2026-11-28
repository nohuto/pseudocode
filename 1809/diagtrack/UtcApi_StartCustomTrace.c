/*
 * XREFs of UtcApi_StartCustomTrace @ 0x1801D3430
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18006B88C (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C010 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1800E806C (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_StartCustomTrace(__int64 a1, wchar_t *a2, __int64 a3)
{
  int started; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v10,
      0x493E0u);
    started = Microsoft::Diagnostics::UtcApiManager::StartCustomTrace(*(&xmmword_180345000 + 1), a2, a3);
    v6 = started;
    if ( started < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)started);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)&v10);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v7);
  }
  return result;
}
