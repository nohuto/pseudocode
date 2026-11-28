/*
 * XREFs of ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1801A5C88
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A6BA4 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A74B0 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800335D8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?SuspendThreadAndGetContext@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXAEAU_CONTEXT@@@Z @ 0x1801A9B54 (-SuspendThreadAndGetContext@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXAEAU_CONTEXT@@@Z.c)
 */

Microsoft::Diagnostics::ThreadProgressMonitor *__fastcall Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
        Microsoft::Diagnostics::ThreadProgressMonitor *this,
        void *a2)
{
  const char *v4; // r9
  _FILETIME UserTime; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME CreationTime; // [rsp+38h] [rbp-C8h] BYREF
  _CONTEXT Context; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
  if ( a2 )
  {
    CreationTime = 0LL;
    UserTime.dwLowDateTime = 0;
    UserTime.dwHighDateTime = 0;
    if ( !GetThreadTimes(a2, &CreationTime, &CreationTime, &CreationTime, &UserTime) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x17,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ThreadProgressMonitor.h",
        v4);
      __debugbreak();
    }
    *(_FILETIME *)this = UserTime;
    memset_0(&Context, 0, sizeof(Context));
    Context.ContextFlags = 1048607;
    if ( Microsoft::Diagnostics::Utils::Os::SuspendThreadAndGetContext(a2, &Context) )
    {
      *((_QWORD *)this + 1) = Context.Rip;
      ResumeThread(a2);
    }
  }
  return this;
}
