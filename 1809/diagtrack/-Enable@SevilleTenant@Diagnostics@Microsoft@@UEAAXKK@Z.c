/*
 * XREFs of ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801D6B90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     _lambda_d1673aaecc317266ecfa5ca2ad063007_::operator() @ 0x1801D64D0 (_lambda_d1673aaecc317266ecfa5ca2ad063007_--operator().c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D65BC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D703C (-WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SevilleTenant::Enable(
        Microsoft::Diagnostics::SevilleTenant *this,
        int a2,
        int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  ULONGLONG TickCount64; // rsi
  int v12; // eax
  struct _Mtx_internal_imp_t *v13; // [rsp+38h] [rbp-40h]
  _BYTE pData[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  v13 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  v7 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v8, &unk_1802BA34E, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  *((_DWORD *)this + 23) = a2;
  *((_DWORD *)this + 22) = a3;
  Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(this);
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::SevilleTenant::BringUpSystems(this);
  SetEvent(*((HANDLE *)qword_180344F58 + 11));
  if ( !*((_BYTE *)this + 752) )
  {
    do
    {
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)qword_180344F58 + 8), 0x4E20u) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          90LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
          (const char *)0x800705B4LL);
        __debugbreak();
      }
    }
    while ( *((_QWORD *)qword_180344F58 + 62) < TickCount64 );
    v6 = v13;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 48LL))(this);
  lambda_d1673aaecc317266ecfa5ca2ad063007_::operator()();
  v12 = _Mtx_unlock(v6);
  if ( v12 )
    std::_Throw_C_error(v12);
}
