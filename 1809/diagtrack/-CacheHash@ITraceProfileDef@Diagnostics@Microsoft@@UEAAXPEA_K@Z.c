/*
 * XREFs of ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010E280
 * Callers:
 *     ?CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010E370 (-CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@AotTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180140230 (-CacheHash@AotTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801402E0 (-CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180140390 (-CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008324C (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::CacheHash(
        Microsoft::Diagnostics::ITraceProfileDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char v6; // al
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+100h] [rbp+0h]
  __int64 v12; // [rsp+108h] [rbp+8h]
  __int64 v13; // [rsp+160h] [rbp+60h]
  char v14; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      56LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      a4);
    __debugbreak();
  }
  v6 = *((_BYTE *)this + 16);
  v13 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Src[0] = v6;
  v14 = 0;
  SpookyHash::Update((SpookyHash *)v10, Src, 1uLL);
  v8 = *((_QWORD *)this + 3);
  SpookyHash::Update((SpookyHash *)v10, (char *)&v8, 8uLL);
  v8 = 0LL;
  v9 = 0LL;
  SpookyHash::Final((SpookyHash *)v10, &v8, &v9);
  *a2 = v8;
}
