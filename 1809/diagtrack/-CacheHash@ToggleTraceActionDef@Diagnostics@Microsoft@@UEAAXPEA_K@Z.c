/*
 * XREFs of ?CacheHash@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802499C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::CacheHash(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char v5[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+100h] [rbp+0h]
  __int64 v9; // [rsp+108h] [rbp+8h]
  __int64 v10; // [rsp+160h] [rbp+60h]
  char v11; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      129LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
      a4);
    __debugbreak();
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src, a3, a4);
  v8 = Src;
  *(_QWORD *)&Src = *((_QWORD *)this + 13);
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 8uLL);
  Src = *((_OWORD *)this + 7);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 0x10uLL);
  *(_QWORD *)&Src = *((_QWORD *)this + 16);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 8uLL);
  v5[0] = *((_BYTE *)this + 136);
  SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  v5[0] = *((_BYTE *)this + 137);
  SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  v5[0] = *((_BYTE *)this + 138);
  SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  v5[0] = *((_BYTE *)this + 139);
  SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  *(_QWORD *)&Src = *((_QWORD *)this + 18);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ToggleTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
