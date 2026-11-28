/*
 * XREFs of ?CacheHash@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18024BA90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::CacheHash(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  bool v6; // cf
  __int64 v7; // r8
  char *v8; // rdx
  char *v9; // rdx
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      70LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      a4);
    __debugbreak();
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, Src, a3, a4);
  v14 = 0LL;
  v5 = (char *)this + 104;
  v13 = 0LL;
  v6 = *((_QWORD *)this + 16) < 8uLL;
  v7 = *((_QWORD *)this + 15);
  v15 = 0;
  v12 = Src[0];
  if ( !v6 )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v11, v5, 2 * v7);
  v8 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v11, v8, 2LL * *((_QWORD *)this + 19));
  v9 = (char *)this + 168;
  if ( *((_QWORD *)this + 24) >= 8uLL )
    v9 = *(char **)v9;
  SpookyHash::Update((SpookyHash *)v11, v9, 2LL * *((_QWORD *)this + 23));
  LODWORD(Src[0]) = *((_DWORD *)this + 58);
  SpookyHash::Update((SpookyHash *)v11, (char *)Src, 4uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetProcessDumpActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v11);
}
