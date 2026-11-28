/*
 * XREFs of ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801C33B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801B0C90 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::CacheHash(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  __int128 v6; // xmm0
  char v7; // al
  char *p_Src; // rdx
  size_t v9; // r8
  char v10[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+100h] [rbp+0h]
  __int64 v14; // [rsp+108h] [rbp+8h]
  __int64 v15; // [rsp+160h] [rbp+60h]
  char v16; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      121LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      a4);
    __debugbreak();
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, (unsigned __int64 *)&Src, a3, a4);
  v5 = Src;
  v6 = *(_OWORD *)((char *)this + 56);
  v15 = 0LL;
  v14 = 0LL;
  Src = v6;
  v16 = 0;
  v13 = v5;
  SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 0x10uLL);
  v7 = *((_BYTE *)this + 89);
  if ( !v7 )
  {
    LODWORD(Src) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 4uLL);
    p_Src = (char *)&Src;
    LODWORD(Src) = *((_DWORD *)this + 19);
    v9 = 4LL;
LABEL_9:
    SpookyHash::Update((SpookyHash *)v12, p_Src, v9);
    goto LABEL_10;
  }
  if ( v7 == 1 )
  {
    p_Src = (char *)this + 16;
    if ( *((_QWORD *)this + 5) >= 8uLL )
      p_Src = (char *)*((_QWORD *)this + 2);
    v9 = 2LL * *((_QWORD *)this + 4);
    goto LABEL_9;
  }
LABEL_10:
  *(_QWORD *)&Src = *((_QWORD *)this + 10);
  SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 8uLL);
  v10[0] = *((_BYTE *)this + 88);
  SpookyHash::Update((SpookyHash *)v12, v10, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ETWTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v12);
}
