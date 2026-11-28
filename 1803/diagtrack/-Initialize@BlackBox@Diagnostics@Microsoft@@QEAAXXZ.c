/*
 * XREFs of ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A499C
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@PEBUInProcInitConfig@123@@Z @ 0x18007600C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_76a746b13128a97428e849ab04795c68___ @ 0x1800A3FB0 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--TriggerEventDa.c)
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry___::_Resize__lambda_80e66c990583127305fcd9cca3ee2952___ @ 0x1800A4118 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--TraceEventData.c)
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___ @ 0x1800A4280 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--ErrorEventData.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800A6948 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::BlackBox::Initialize(Microsoft::Diagnostics::BlackBox *this)
{
  HRESULT v2; // eax
  unsigned int v3; // eax
  __int64 v4; // rcx
  HRESULT v5; // eax
  unsigned int v6; // eax
  __int64 v7; // rcx
  HRESULT v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int v12; // eax
  HRESULT v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  char v20; // [rsp+28h] [rbp-E0h]
  int v21; // [rsp+28h] [rbp-E0h]
  int v22; // [rsp+28h] [rbp-E0h]
  _QWORD v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  char v24[32]; // [rsp+48h] [rbp-C0h] BYREF
  char v25[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v26[32]; // [rsp+88h] [rbp-80h] BYREF
  char v27[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v28[224]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v29[224]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v30[224]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  v23[1] = -2LL;
  v2 = WerRegisterMemoryBlock(this, 0x140u);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      12LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v2);
  std::wstring::wstring(v25, L"BlackBoxErrorEventsCapacity");
  std::wstring::wstring(v24, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v23[0]) = 8;
  v20 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(v30, v23, v24, v25, v20);
  std::wstring::_Tidy_deallocate((__int64)v24);
  std::wstring::_Tidy_deallocate((__int64)v25);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v30) )
  {
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v30);
    *((_QWORD *)this + 9) = *((_QWORD *)this + 8);
    std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___(
      (const void **)this + 8,
      v3);
    *((_DWORD *)this + 22) = 0;
    v4 = (*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / 40LL;
    v5 = WerRegisterMemoryBlock((PVOID)(*((_QWORD *)this + 8) & -(__int64)(v4 != 0)), 40 * v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        18LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v5);
  }
  std::wstring::wstring(v27, L"BlackBoxTraceEventsCapacity");
  std::wstring::wstring(v26, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v23[0]) = 0;
  LOBYTE(v21) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(v29, v23, v26, v27, v21);
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)v27);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v29) )
  {
    v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v29);
    *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
    std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry___::_Resize__lambda_80e66c990583127305fcd9cca3ee2952___(
      (__int64 *)this + 4,
      v6);
    *((_DWORD *)this + 14) = 0;
    v7 = (*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) / 40LL;
    v8 = WerRegisterMemoryBlock((PVOID)(*((_QWORD *)this + 4) & -(__int64)(v7 != 0)), 40 * v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        25LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v8);
  }
  std::wstring::wstring(v24, L"BlackBoxTriggerEventsCapacity");
  std::wstring::wstring(v25, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v23[0]) = 0;
  LOBYTE(v22) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(v28, v23, v25, v24, v22);
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v24);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v28) )
  {
    v12 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v28);
    *((_QWORD *)this + 1) = *(_QWORD *)this;
    std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_76a746b13128a97428e849ab04795c68___(
      (__int64)this,
      v12);
    *((_DWORD *)this + 6) = 0;
    v13 = WerRegisterMemoryBlock(
            (PVOID)(*(_QWORD *)this & -(__int64)((*((_QWORD *)this + 1) - *(_QWORD *)this) / -48LL != 0)),
            48 * ((*((_QWORD *)this + 1) - *(_QWORD *)this) / 48LL));
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        32LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v13);
  }
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v28,
    v9,
    v10,
    v11);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v29,
    v14,
    v15,
    v16);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v30,
    v17,
    v18,
    v19);
}
