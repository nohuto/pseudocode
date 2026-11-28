/*
 * XREFs of ?CacheHash@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180244F00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SnapTraceActionDef::CacheHash(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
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
      150LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      a4);
    __debugbreak();
  }
  v6 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v6, a3, a4);
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  v8 = v6;
  Src[0] = *((_BYTE *)this + 104);
  SpookyHash::Update((SpookyHash *)v7, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 105);
  SpookyHash::Update((SpookyHash *)v7, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 106);
  SpookyHash::Update((SpookyHash *)v7, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 107);
  SpookyHash::Update((SpookyHash *)v7, Src, 1uLL);
  v6 = *((_QWORD *)this + 14);
  SpookyHash::Update((SpookyHash *)v7, (char *)&v6, 8uLL);
  v6 = *((_QWORD *)this + 15);
  SpookyHash::Update((SpookyHash *)v7, (char *)&v6, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SnapTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
