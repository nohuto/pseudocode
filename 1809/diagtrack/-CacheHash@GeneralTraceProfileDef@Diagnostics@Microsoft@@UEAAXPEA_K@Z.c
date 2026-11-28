/*
 * XREFs of ?CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801402E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010E280 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GeneralTraceProfileDef::CacheHash(
        Microsoft::Diagnostics::GeneralTraceProfileDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  unsigned __int64 v6; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v8; // [rsp+F0h] [rbp-88h]
  __int64 v9; // [rsp+F8h] [rbp-80h]
  __int64 v10; // [rsp+150h] [rbp-28h]
  char v11; // [rsp+158h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      142LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      a4);
    __debugbreak();
  }
  v6 = 0LL;
  Microsoft::Diagnostics::ITraceProfileDef::CacheHash(this, &v6, a3, a4);
  v10 = 0LL;
  v9 = 0LL;
  v8 = v6;
  v5 = *(_QWORD *)this;
  v11 = 0;
  (*(void (__fastcall **)(Microsoft::Diagnostics::GeneralTraceProfileDef *, _BYTE *))(v5 + 24))(this, v7);
}
