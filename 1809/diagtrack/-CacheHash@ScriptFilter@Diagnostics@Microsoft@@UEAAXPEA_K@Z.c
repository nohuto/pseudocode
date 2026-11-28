/*
 * XREFs of ?CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180171560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801604A0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScriptFilter::CacheHash(
        __int64 **this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rsi
  __int64 *i; // rdi
  __int64 v7; // rcx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v12; // [rsp+100h] [rbp+0h]
  __int64 v13; // [rsp+108h] [rbp+8h]
  __int64 v14; // [rsp+160h] [rbp+60h]
  char v15; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      95LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      a4);
    __debugbreak();
  }
  v9 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash((Microsoft::Diagnostics::IFilterDef *)this, &v9, a3, a4);
  v14 = 0LL;
  v13 = 0LL;
  v12 = v9;
  Src[0] = *((_BYTE *)this + 56);
  v15 = 0;
  SpookyHash::Update((SpookyHash *)v11, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v11, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 58);
  SpookyHash::Update((SpookyHash *)v11, Src, 1uLL);
  v5 = this[9];
  for ( i = this[8]; i != v5; i += 2 )
  {
    v7 = *i;
    v9 = 0LL;
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v7 + 16LL))(v7, &v9);
    v10 = v9;
    SpookyHash::Update((SpookyHash *)v11, (char *)&v10, 8uLL);
  }
  ((void (__fastcall *)(__int64 **, _BYTE *))(*this)[3])(this, v11);
}
