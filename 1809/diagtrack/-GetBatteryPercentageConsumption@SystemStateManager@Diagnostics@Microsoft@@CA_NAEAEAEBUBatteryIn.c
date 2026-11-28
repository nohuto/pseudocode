/*
 * XREFs of ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x1800A003C
 * Callers:
 *     _lambda_c81ccf01121fb637e87ba3ef25e8fc47_::operator() @ 0x1800184F0 (_lambda_c81ccf01121fb637e87ba3ef25e8fc47_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18009F7AC (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180043374 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18009E21C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18009FEBC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x1800A031C (-GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
        unsigned __int8 *a1,
        const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *a2)
{
  HMODULE LibraryW; // rax
  HMODULE v4; // rbx
  FARPROC ProcAddress; // rdi
  const char *v6; // r9
  const char *v7; // r9
  const char *v8; // r9
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  FILETIME FileTime; // [rsp+48h] [rbp-79h] BYREF
  const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *v14; // [rsp+50h] [rbp-71h]
  _OWORD v15[2]; // [rsp+78h] [rbp-49h] BYREF
  __int64 v16; // [rsp+98h] [rbp-29h]
  HMODULE v17; // [rsp+A0h] [rbp-21h]
  _SYSTEMTIME v18; // [rsp+B8h] [rbp-9h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+C8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v16 = -2LL;
  v14 = a2;
  *a1 = 0;
  LibraryW = LoadLibraryW(L"srumapi.dll");
  v4 = LibraryW;
  v17 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = GetProcAddress(LibraryW, "SruQueryStats");
    if ( !ProcAddress )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x473,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v6);
      __debugbreak();
    }
    if ( !GetProcAddress(v4, "SruFreeRecordSet") )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x475,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v7);
      __debugbreak();
    }
    FileTime = (FILETIME)*((_QWORD *)a2 + 1);
    if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x479,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v8);
      __debugbreak();
    }
    GetSystemTime(&v18);
    CRPCTimeout::CRPCTimeout((CRPCTimeout *)v15);
    v9 = ((__int64 (__fastcall *)(__int64, _SYSTEMTIME *, _SYSTEMTIME *))ProcAddress)(7LL, &SystemTime, &v18);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v15);
    if ( v9 )
    {
      v10 = v9;
      v11 = 1178LL;
    }
    else
    {
      v10 = 232LL;
      v11 = 1184LL;
    }
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v10);
  }
  if ( v4 )
    FreeLibrary(v4);
  return 0;
}
