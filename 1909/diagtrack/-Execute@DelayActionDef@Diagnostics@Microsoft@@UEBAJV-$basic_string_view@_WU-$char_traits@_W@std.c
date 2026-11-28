/*
 * XREFs of ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18025E5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x18008F71C (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x18025E3C4 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::Execute(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 UniformDistributionRandomIntIn; // rsi
  __int64 v7; // rcx
  unsigned __int64 TolerableDelay; // rsi
  _WORD *v9; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  char *WaitableTimer; // rbx
  const char *v14; // r9
  const char *v15; // r9
  __int64 v16; // rdi
  __int64 v17; // rax
  DWORD v18; // eax
  const char *v19; // r9
  __int64 result; // rax
  unsigned int LastError; // edi
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp-28h] BYREF
  __int64 v23; // [rsp+48h] [rbp-20h]
  HANDLE Handles; // [rsp+50h] [rbp-18h] BYREF
  __int64 v25; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v27; // [rsp+70h] [rbp+8h] BYREF

  v23 = -2LL;
  try
  {
    v5 = *(_QWORD *)(a1 + 104);
    if ( *(_BYTE *)(a1 + 128) )
    {
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                                         a1,
                                         *(_QWORD *)(a1 + 112),
                                         (__int64)&v27);
      if ( (Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
              v7,
              *(_QWORD *)(a1 + 112),
              (__int64)&v27) & 1) != 0 )
        v5 -= UniformDistributionRandomIntIn;
      else
        v5 += UniformDistributionRandomIntIn;
    }
    if ( *(_BYTE *)(a1 + 129) )
      TolerableDelay = *(_QWORD *)(a1 + 120);
    else
      TolerableDelay = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v5);
    v9 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a3 + 152), (__int64)L"Delay (ms): ");
    v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, v5);
    v11 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)L"; Tolerance (ms): ");
    v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, TolerableDelay);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L"\r\n");
    DueTime.QuadPart = -10000LL * (unsigned int)v5;
    WaitableTimer = (char *)CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
    v27 = WaitableTimer;
    if ( ((unsigned __int64)(WaitableTimer + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x50,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        v14);
    if ( !SetWaitableTimerEx(WaitableTimer, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x59,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        v15);
    v25 = 0LL;
    Handles = WaitableTimer;
    v16 = **(_QWORD **)(a3 + 200);
    v17 = 0LL;
    if ( v16 )
      v17 = **(_QWORD **)(a3 + 200);
    v25 = v17;
    v18 = WaitForMultipleObjects((v16 != 0) + 1, &Handles, 0, 0xFFFFFFFF);
    if ( v18 )
    {
      if ( v16 && v18 == 1 )
      {
        if ( (unsigned __int64)(WaitableTimer - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(WaitableTimer);
        result = 2277838885LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x72,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                      v19);
        if ( (unsigned __int64)(WaitableTimer - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(WaitableTimer);
        result = LastError;
      }
    }
    else
    {
      if ( (unsigned __int64)(WaitableTimer - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(WaitableTimer);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x75,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                           v19);
  }
  return result;
}
