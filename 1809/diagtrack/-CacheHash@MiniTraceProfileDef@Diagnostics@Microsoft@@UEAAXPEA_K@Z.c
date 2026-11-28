/*
 * XREFs of ?CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180140390
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010E280 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::MiniTraceProfileDef::CacheHash(
        Microsoft::Diagnostics::MiniTraceProfileDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+F0h] [rbp-10h]
  __int64 v9; // [rsp+F8h] [rbp-8h]
  __int64 v10; // [rsp+150h] [rbp+50h]
  char v11; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      193LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      a4);
    __debugbreak();
  }
  v6 = 0LL;
  Microsoft::Diagnostics::ITraceProfileDef::CacheHash(this, &v6, a3, a4);
  v10 = 0LL;
  v9 = 0LL;
  v8 = v6;
  Src[0] = *((_BYTE *)this + 64);
  v11 = 0;
  SpookyHash::Update((SpookyHash *)v7, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 65);
  SpookyHash::Update((SpookyHash *)v7, Src, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::MiniTraceProfileDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
