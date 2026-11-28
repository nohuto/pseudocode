/*
 * XREFs of ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019360
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180005FC4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x18007F5E8 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x1801E1B54 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::Execute(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        Microsoft::Diagnostics::WideStringStream *a5)
{
  unsigned __int64 v7; // rdi
  __int64 UniformDistributionRandomIntIn; // r14
  __int64 v9; // rcx
  __int64 TolerableDelay; // rbx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  HANDLE WaitableTimer; // rax
  const char *v16; // r9
  void *v17; // rdi
  BOOL v18; // eax
  const char *v19; // r9
  wil::details::in1diag3 *v20; // rcx
  DWORD v21; // eax
  const char *v22; // r9
  unsigned int LastError; // ebx
  _BYTE v25[8]; // [rsp+40h] [rbp-58h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp-50h] BYREF
  void *v27; // [rsp+50h] [rbp-48h] BYREF
  HANDLE Handles[2]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v29; // [rsp+68h] [rbp-30h]
  void *v30; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v29 = -2LL;
  v30 = a2;
  v7 = *(_QWORD *)(a1 + 120);
  if ( *(_BYTE *)(a1 + 144) )
  {
    UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                                       a1,
                                       *(_QWORD *)(a1 + 128),
                                       v25);
    if ( (Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
            v9,
            *(_QWORD *)(a1 + 128),
            v25) & 1) != 0 )
      v7 -= UniformDistributionRandomIntIn;
    else
      v7 += UniformDistributionRandomIntIn;
  }
  if ( *(_BYTE *)(a1 + 145) )
    TolerableDelay = *(_QWORD *)(a1 + 136);
  else
    LODWORD(TolerableDelay) = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v7);
  if ( a5 )
  {
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"Delay (ms): ", 0xCuLL);
    v12 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(appended);
    v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, L"; Tolerance (ms): ", 0x12uLL);
    v14 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v13);
    Microsoft::Diagnostics::WideStringStream::AppendString(v14, L"\r\n", 2uLL);
  }
  DueTime.QuadPart = -10000LL * (unsigned int)v7;
  WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
  v17 = WaitableTimer;
  if ( !WaitableTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      v16);
    goto LABEL_18;
  }
  v27 = WaitableTimer;
  v18 = SetWaitableTimerEx(WaitableTimer, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay);
  v20 = retaddr;
  if ( !v18 )
  {
LABEL_18:
    wil::details::in1diag3::Throw_GetLastError(
      v20,
      (void *)0x63,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      v19);
    JUMPOUT(0x1800195C4LL);
  }
  *(_OWORD *)Handles = 0LL;
  Handles[0] = *(HANDLE *)xmmword_1802D6838;
  Handles[1] = v17;
  v21 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v27);
      std::wstring::~wstring((unsigned __int64 *)a2);
      return 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x75,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                    v22);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v27);
      std::wstring::~wstring((unsigned __int64 *)a2);
      return LastError;
    }
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v27);
    std::wstring::~wstring((unsigned __int64 *)a2);
    return 2277838885LL;
  }
}
