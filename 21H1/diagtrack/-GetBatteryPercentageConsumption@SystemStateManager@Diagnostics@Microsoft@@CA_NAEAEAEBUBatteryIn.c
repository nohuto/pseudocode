/*
 * XREFs of ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x18012BB38
 * Callers:
 *     _lambda_49f9c7282dd8f2b36f3941630c053a5e_::operator() @ 0x180199194 (_lambda_49f9c7282dd8f2b36f3941630c053a5e_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019A7D0 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18012BE48 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012BED8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18012BF2C (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801602D8 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x18019AC00 (-GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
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
  unsigned int v9; // edx
  unsigned int v10; // edi
  unsigned int v12[2]; // [rsp+30h] [rbp-49h] BYREF
  void (*v13)(void); // [rsp+38h] [rbp-41h]
  HMODULE v14; // [rsp+40h] [rbp-39h] BYREF
  FILETIME FileTime; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int8 *v16; // [rsp+50h] [rbp-29h]
  const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *v17; // [rsp+58h] [rbp-21h]
  _BYTE v18[24]; // [rsp+60h] [rbp-19h] BYREF
  _SYSTEMTIME v19; // [rsp+78h] [rbp-1h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v17 = a2;
  v16 = a1;
  *a1 = 0;
  LibraryW = LoadLibraryW(L"srumapi.dll");
  v4 = LibraryW;
  v14 = LibraryW;
  if ( !LibraryW )
  {
LABEL_8:
    Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&v14);
    return 0;
  }
  ProcAddress = GetProcAddress(LibraryW, "SruQueryStats");
  if ( !ProcAddress )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4AB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v6);
    __debugbreak();
  }
  v13 = (void (*)(void))GetProcAddress(v4, "SruFreeRecordSet");
  if ( !v13 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4AD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v7);
    __debugbreak();
  }
  FileTime = (FILETIME)*((_QWORD *)a2 + 1);
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4B1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v8);
    __debugbreak();
  }
  GetSystemTime(&v19);
  *(_QWORD *)v12 = 0LL;
  CRPCTimeout::CRPCTimeout((CRPCTimeout *)v18, v9);
  v10 = ((__int64 (__fastcall *)(__int64, _SYSTEMTIME *, _SYSTEMTIME *, __int64))ProcAddress)(
          7LL,
          &SystemTime,
          &v19,
          2LL);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v18);
  if ( !v10 )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x4D8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0xE8,
      (unsigned int)v12);
    if ( *(_QWORD *)v12 )
      v13();
    goto LABEL_8;
  }
  wil::details::in1diag3::Log_Win32(
    retaddr,
    (void *)0x4D2,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
    (const char *)v10,
    (unsigned int)v12);
  if ( *(_QWORD *)v12 )
    v13();
  FreeLibrary(v4);
  return 0;
}
