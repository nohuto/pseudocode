/*
 * XREFs of ?CacheHash@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180248B80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StopTraceActionDef::CacheHash(
        Microsoft::Diagnostics::StopTraceActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      115LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
      a4);
    __debugbreak();
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src, a3, a4);
  v5 = Src;
  v6 = *(_OWORD *)((char *)this + 104);
  v11 = 0LL;
  v10 = 0LL;
  Src = v6;
  v12 = 0;
  v9 = v5;
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 0x10uLL);
  *(_QWORD *)&Src = *((_QWORD *)this + 15);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StopTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
