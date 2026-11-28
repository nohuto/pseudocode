/*
 * XREFs of ?CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18016B6C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801604A0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::CacheHash(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  bool v6; // cf
  __int64 v7; // r8
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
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
      181LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
      a4);
    __debugbreak();
  }
  v9 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v9, a3, a4);
  v13 = 0LL;
  v5 = (char *)this + 56;
  v12 = 0LL;
  v6 = *((_QWORD *)this + 10) < 8uLL;
  v7 = *((_QWORD *)this + 9);
  v14 = 0;
  v11 = v9;
  if ( !v6 )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v10, v5, 2 * v7);
  Src[0] = *((_BYTE *)this + 88);
  SpookyHash::Update((SpookyHash *)v10, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 89);
  SpookyHash::Update((SpookyHash *)v10, Src, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ServiceStatusFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v10);
}
