/*
 * XREFs of ?Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z @ 0x1800BCED0
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x180034D50 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003F488 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ThreadProgressMonitor::Update(
        _FILETIME *this,
        void *a2,
        const struct _CONTEXT *a3)
{
  char v5; // bl
  const char *v6; // r9
  _FILETIME v7; // rcx
  DWORD64 Rip; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _FILETIME v10; // [rsp+48h] [rbp+10h] BYREF
  _FILETIME v11; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 )
  {
    v5 = 0;
    v11 = 0LL;
    v10 = 0LL;
    if ( !GetThreadTimes(a2, &v11, &v11, &v11, &v10) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x2F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ThreadProgressMonitor.h",
        v6);
      __debugbreak();
    }
    v7 = v10;
    this[2] = v10;
    Rip = a3->Rip;
    this[3] = (_FILETIME)Rip;
    if ( LOBYTE(this[4].dwLowDateTime) || v7 != *this || *(_QWORD *)&this[1] != Rip )
      v5 = 1;
    LOBYTE(this[4].dwLowDateTime) = v5;
  }
}
