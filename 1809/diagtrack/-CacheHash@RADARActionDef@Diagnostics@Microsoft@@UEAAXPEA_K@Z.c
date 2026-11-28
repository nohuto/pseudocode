/*
 * XREFs of ?CacheHash@RADARActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180242190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RADARActionDef::CacheHash(
        Microsoft::Diagnostics::RADARActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  bool v6; // cf
  __int64 v7; // r8
  char v8[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v11; // [rsp+F0h] [rbp-10h]
  __int64 v12; // [rsp+F8h] [rbp-8h]
  __int64 v13; // [rsp+150h] [rbp+50h]
  char v14; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      67LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
      a4);
    __debugbreak();
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src, a3, a4);
  v13 = 0LL;
  v5 = (char *)this + 104;
  v12 = 0LL;
  v6 = *((_QWORD *)this + 16) < 8uLL;
  v7 = *((_QWORD *)this + 15);
  v14 = 0;
  v11 = Src;
  if ( !v6 )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v10, v5, 2 * v7);
  Src = *((_QWORD *)this + 17);
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 8uLL);
  v8[0] = *((_BYTE *)this + 144);
  SpookyHash::Update((SpookyHash *)v10, v8, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::RADARActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v10);
}
