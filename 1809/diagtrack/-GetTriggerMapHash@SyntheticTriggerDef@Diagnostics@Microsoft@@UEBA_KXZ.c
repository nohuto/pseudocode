/*
 * XREFs of ?GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801CE8B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008324C (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdx
  char v9[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+100h] [rbp+0h]
  __int64 v14; // [rsp+108h] [rbp+8h]
  __int64 v15; // [rsp+160h] [rbp+60h]
  char v16; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( !*((_BYTE *)this + 56) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      30LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
      a4);
    __debugbreak();
  }
  v5 = (char *)this + 16;
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v5 = (char *)*((_QWORD *)this + 2);
  v6 = *((_QWORD *)this + 4);
  v7 = 0LL;
  if ( v6 >= 2 )
    v7 = *(unsigned __int16 *)&v5[2 * v6 - 2] | (unsigned __int64)(*(unsigned __int16 *)&v5[2 * v6 - 4] << 16);
  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Src = v7;
  v16 = 0;
  SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 8uLL);
  if ( *((_BYTE *)this + 56) )
  {
    v9[0] = *((_BYTE *)this + 57);
    SpookyHash::Update((SpookyHash *)v12, v9, 1uLL);
  }
  Src = 0LL;
  v11 = 0LL;
  SpookyHash::Final((SpookyHash *)v12, &Src, &v11);
  return Src;
}
