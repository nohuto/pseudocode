/*
 * XREFs of ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C1C0C
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1800786B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_76a746b13128a97428e849ab04795c68___ @ 0x1800C12C0 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--TriggerEventDa.c)
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry___::_Resize__lambda_80e66c990583127305fcd9cca3ee2952___ @ 0x1800C1488 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--TraceEventData.c)
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___ @ 0x1800C1644 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--ErrorEventData.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::Initialize(Microsoft::Diagnostics::BlackBox *this)
{
  HRESULT v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  HRESULT v5; // eax
  __int64 v6; // rcx
  HRESULT v7; // eax
  HRESULT v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WerRegisterMemoryBlock(this, 0x140u);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      12LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v2);
  *((_QWORD *)this + 9) = *((_QWORD *)this + 8);
  std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___(
    (const void **)this + 8,
    v3,
    v4);
  *((_DWORD *)this + 22) = 0;
  v5 = WerRegisterMemoryBlock(
         (PVOID)(*((_QWORD *)this + 8) & -(__int64)((*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / -40LL != 0)),
         40 * ((*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / 40LL));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      15LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v5);
  *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
  std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry___::_Resize__lambda_80e66c990583127305fcd9cca3ee2952___((__int64 *)this + 4);
  *((_DWORD *)this + 14) = 0;
  v6 = (*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) / 40LL;
  v7 = WerRegisterMemoryBlock((PVOID)(*((_QWORD *)this + 4) & -(__int64)(v6 != 0)), 40 * v6);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      18LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v7);
  *((_QWORD *)this + 1) = *(_QWORD *)this;
  std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_76a746b13128a97428e849ab04795c68___(this);
  *((_DWORD *)this + 6) = 0;
  v8 = WerRegisterMemoryBlock(
         (PVOID)(*(_QWORD *)this & -(__int64)((*((_QWORD *)this + 1) - *(_QWORD *)this) / -48LL != 0)),
         48 * ((*((_QWORD *)this + 1) - *(_QWORD *)this) / 48LL));
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      21LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v8);
}
