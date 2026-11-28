/*
 * XREFs of ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180181740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     _lambda_97ce91bae80f222a94fc74460589ec61_::operator() @ 0x1801810B4 (_lambda_97ce91bae80f222a94fc74460589ec61_--operator().c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801811A4 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180181BE0 (-WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SevilleTenant::Enable(
        Microsoft::Diagnostics::SevilleTenant *this,
        int a2,
        int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  ULONGLONG TickCount64; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  int v15; // eax
  struct _Mtx_internal_imp_t *v16; // [rsp+38h] [rbp-40h]
  _BYTE pData[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  v16 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  v7 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10000) != 0 && (qword_1802D0108 & 0x10000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802380F9, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  *((_DWORD *)this + 23) = a2;
  *((_DWORD *)this + 22) = a3;
  Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(this);
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::SevilleTenant::BringUpSystems(this);
  SetEvent(*((HANDLE *)xmmword_1802D67F8 + 12));
  if ( !*((_BYTE *)this + 736) )
  {
    do
    {
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)xmmword_1802D67F8 + 8), 0x4E20u) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          90LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
          (const char *)0x800705B4LL);
        __debugbreak();
      }
    }
    while ( *((_QWORD *)xmmword_1802D67F8 + 70) < TickCount64 );
    v6 = v16;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 48LL))(this);
  lambda_97ce91bae80f222a94fc74460589ec61_::operator()(v12, v11, v13, v14);
  v15 = _Mtx_unlock(v6);
  if ( v15 )
    std::_Throw_C_error(v15);
}
