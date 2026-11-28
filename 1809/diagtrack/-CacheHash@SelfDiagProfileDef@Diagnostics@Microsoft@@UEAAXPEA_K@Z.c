/*
 * XREFs of ?CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010E370
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010E280 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::CacheHash(
        __int64 ***this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 **v5; // rsi
  __int64 *i; // rbx
  char v7[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+108h] [rbp+8h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      257LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      a4);
    __debugbreak();
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::ITraceProfileDef::CacheHash(
    (Microsoft::Diagnostics::ITraceProfileDef *)this,
    (unsigned __int64 *)&Src,
    a3,
    a4);
  v10 = Src;
  LODWORD(Src) = *((_DWORD *)this + 16);
  v12 = 0LL;
  v13 = 0;
  v11 = 0LL;
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 4uLL);
  v5 = this[10];
  for ( i = *v5; i != (__int64 *)v5; i = (__int64 *)*i )
  {
    Src = *((_OWORD *)i + 1);
    SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 0x10uLL);
    *(_QWORD *)&Src = i[5];
    SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 8uLL);
    v7[0] = *((_BYTE *)i + 34);
    SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
    v7[0] = *((_BYTE *)i + 33);
    SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
    v7[0] = *((_BYTE *)i + 32);
    SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  }
  ((void (__fastcall *)(__int64 ***, _BYTE *))(*this)[3])(this, v9);
}
