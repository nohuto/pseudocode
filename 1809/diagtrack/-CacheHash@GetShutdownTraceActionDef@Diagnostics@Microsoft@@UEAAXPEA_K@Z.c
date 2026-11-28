/*
 * XREFs of ?CacheHash@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18024E6E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::CacheHash(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-88h]
  __int64 v8; // [rsp+F8h] [rbp-80h]
  __int64 v9; // [rsp+150h] [rbp-28h]
  char v10; // [rsp+158h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      97LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
      a4);
    __debugbreak();
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, Src, a3, a4);
  v9 = 0LL;
  v8 = 0LL;
  v7 = Src[0];
  Src[0] = *((_QWORD *)this + 13);
  v10 = 0;
  SpookyHash::Update((SpookyHash *)v6, (char *)Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetShutdownTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v6);
}
