/*
 * XREFs of ?CacheHash@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180235430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::CacheHash(
        Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  bool v6; // cf
  __int64 v7; // r8
  __int128 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      137LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
      a4);
    __debugbreak();
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src, a3, a4);
  v12 = 0LL;
  v5 = (char *)this + 104;
  v11 = 0LL;
  v6 = *((_QWORD *)this + 16) < 8uLL;
  v7 = *((_QWORD *)this + 15);
  v13 = 0;
  v10 = Src;
  if ( !v6 )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v9, v5, 2 * v7);
  Src = *(_OWORD *)((char *)this + 136);
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 0x10uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v9);
}
