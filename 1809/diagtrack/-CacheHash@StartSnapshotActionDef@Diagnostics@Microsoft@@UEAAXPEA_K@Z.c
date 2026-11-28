/*
 * XREFs of ?CacheHash@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802368B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::StartSnapshotActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  bool v5; // zf
  char *v6; // rdx
  char *v7; // rdx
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
      72LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
      a4);
    __debugbreak();
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src, a3, a4);
  v13 = 0LL;
  v12 = 0LL;
  v5 = *((_BYTE *)this + 108) == 0;
  v11 = Src;
  v14 = 0;
  if ( !v5 )
  {
    LODWORD(Src) = *((_DWORD *)this + 26);
    SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 4uLL);
  }
  v6 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v10, v6, 2LL * *((_QWORD *)this + 16));
  v7 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v10, v7, 2LL * *((_QWORD *)this + 20));
  Src = *((_QWORD *)this + 22);
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 8uLL);
  v8[0] = *((_BYTE *)this + 184);
  SpookyHash::Update((SpookyHash *)v10, v8, 1uLL);
  v8[0] = *((_BYTE *)this + 185);
  SpookyHash::Update((SpookyHash *)v10, v8, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StartSnapshotActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v10);
}
