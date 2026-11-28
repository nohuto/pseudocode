/*
 * XREFs of ?CacheHash@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180247180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StartTraceActionDef::CacheHash(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char v5[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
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
      70LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
      a4);
    __debugbreak();
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src, a3, a4);
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  v8 = Src;
  Src = *((_QWORD *)this + 13);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 8uLL);
  Src = *((_QWORD *)this + 14);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 8uLL);
  v5[0] = *((_BYTE *)this + 120);
  SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  v5[0] = *((_BYTE *)this + 121);
  SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  v5[0] = *((_BYTE *)this + 122);
  SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  v5[0] = *((_BYTE *)this + 123);
  SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StartTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
