/*
 * XREFs of ?CacheHash@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180237E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::SnapSnapshotActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  bool v5; // zf
  char *v6; // rdx
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      60LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
      a4);
    __debugbreak();
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, Src, a3, a4);
  v11 = 0LL;
  v10 = 0LL;
  v5 = *((_BYTE *)this + 140) == 0;
  v9 = Src[0];
  v12 = 0;
  if ( !v5 )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 34);
    SpookyHash::Update((SpookyHash *)v8, (char *)Src, 4uLL);
  }
  v6 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v8, v6, 2LL * *((_QWORD *)this + 15));
  (*(void (__fastcall **)(Microsoft::Diagnostics::SnapSnapshotActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
