/*
 * XREFs of ?CacheHash@StartImpersonationActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802467D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StartImpersonationActionDef::CacheHash(
        Microsoft::Diagnostics::StartImpersonationActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  bool v6; // cf
  __int64 v7; // r8
  unsigned __int64 v8; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-88h]
  __int64 v11; // [rsp+F8h] [rbp-80h]
  __int64 v12; // [rsp+150h] [rbp-28h]
  char v13; // [rsp+158h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      92LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
      a4);
    __debugbreak();
  }
  v8 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v8, a3, a4);
  v12 = 0LL;
  v5 = (char *)this + 104;
  v11 = 0LL;
  v6 = *((_QWORD *)this + 16) < 8uLL;
  v7 = *((_QWORD *)this + 15);
  v13 = 0;
  v10 = v8;
  if ( !v6 )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v9, v5, 2 * v7);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StartImpersonationActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v9);
}
