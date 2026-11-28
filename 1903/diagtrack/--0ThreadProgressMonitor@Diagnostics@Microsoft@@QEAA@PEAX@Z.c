/*
 * XREFs of ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1800B38CC
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180028A50 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1800292A8 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SuspendThreadAndGetContext@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXAEAU_CONTEXT@@@Z @ 0x1800B59D4 (-SuspendThreadAndGetContext@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXAEAU_CONTEXT@@@Z.c)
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
