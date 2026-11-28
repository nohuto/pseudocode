/*
 * XREFs of ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801C7740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801B0C90 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerDef::CacheHash(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  bool v6; // cf
  char v7[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+108h] [rbp+8h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      104LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
      a4);
    __debugbreak();
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, (unsigned __int64 *)&Src, a3, a4);
  v12 = 0LL;
  v5 = (char *)this + 16;
  v11 = 0LL;
  v6 = *((_QWORD *)this + 5) < 8uLL;
  v10 = Src;
  v13 = 0;
  if ( !v6 )
    v5 = (char *)*((_QWORD *)this + 2);
  SpookyHash::Update((SpookyHash *)v9, v5, 2LL * *((_QWORD *)this + 4));
  *(_QWORD *)&Src = *((_QWORD *)this + 9);
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 8uLL);
  v7[0] = *((_BYTE *)this + 56);
  SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  Src = *((_OWORD *)this + 5);
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 0x10uLL);
  v7[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  *(_QWORD *)&Src = *((_QWORD *)this + 8);
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
}
