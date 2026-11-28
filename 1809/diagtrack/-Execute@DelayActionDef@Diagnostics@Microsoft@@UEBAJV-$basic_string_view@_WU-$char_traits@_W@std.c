/*
 * XREFs of ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180239A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180098CD8 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x1802397E8 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 UniformDistributionRandomIntIn; // rsi
  __int64 v8; // rcx
  unsigned __int64 TolerableDelay; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  HANDLE WaitableTimer; // rbx
  const char *v15; // r9
  const char *v16; // r9
  DWORD v17; // eax
  const char *v18; // r9
  __int64 result; // rax
  unsigned int LastError; // edi
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp-28h] BYREF
  __int64 v22; // [rsp+48h] [rbp-20h]
  HANDLE Handles[2]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HANDLE v25; // [rsp+70h] [rbp+8h] BYREF

  v22 = -2LL;
  try
  {
    v6 = *(_QWORD *)(a1 + 104);
    if ( *(_BYTE *)(a1 + 128) )
    {
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                                         a1,
                                         *(_QWORD *)(a1 + 112),
                                         (__int64)&v25);
      if ( (Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
              v8,
              *(_QWORD *)(a1 + 112),
              (__int64)&v25) & 1) != 0 )
        v6 -= UniformDistributionRandomIntIn;
      else
        v6 += UniformDistributionRandomIntIn;
    }
    if ( *(_BYTE *)(a1 + 129) )
      TolerableDelay = *(_QWORD *)(a1 + 120);
    else
      TolerableDelay = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v6);
    v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Delay (ms): ");
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, v6);
    v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, (__int64)L"; Tolerance (ms): ");
    v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, TolerableDelay);
    Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L"\r\n");
    DueTime.QuadPart = -10000LL * (unsigned int)v6;
    WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
    if ( !WaitableTimer )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x52,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        v15);
    v25 = WaitableTimer;
    if ( !SetWaitableTimerEx(WaitableTimer, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x5B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        v16);
    *(_OWORD *)Handles = 0LL;
    Handles[0] = **((HANDLE **)&xmmword_180344F90 + 1);
    Handles[1] = WaitableTimer;
    v17 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    if ( v17 )
    {
      if ( v17 == 1 )
      {
        if ( WaitableTimer != (HANDLE)-1LL )
          CloseHandle(WaitableTimer);
        result = 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x6D,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                      v18);
        if ( WaitableTimer != (HANDLE)-1LL )
          CloseHandle(WaitableTimer);
        result = LastError;
      }
    }
    else
    {
      if ( WaitableTimer != (HANDLE)-1LL )
        CloseHandle(WaitableTimer);
      result = 2277838885LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x70,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                           v18);
  }
  return result;
}
