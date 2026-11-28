/*
 * XREFs of ?GetTriggerMapHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801CA170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006D20C (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  __int128 v1; // xmm0
  const char *v3; // r9
  char v4; // al
  size_t v5; // r8
  char *v6; // rdx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+100h] [rbp+0h]
  __int64 v14; // [rsp+108h] [rbp+8h]
  __int64 v15; // [rsp+160h] [rbp+60h]
  char v16; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v1 = *(_OWORD *)((char *)this + 56);
  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v16 = 0;
  Src = v1;
  SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 0x10uLL);
  v4 = *((_BYTE *)this + 89);
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        103LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        v3);
      JUMPOUT(0x1801CA28BLL);
    }
    v5 = 8LL;
    v6 = (char *)this + 16;
    if ( *((_QWORD *)this + 5) >= 8uLL )
      v6 = (char *)*((_QWORD *)this + 2);
    v7 = *((_QWORD *)this + 4);
    v8 = 0LL;
    if ( v7 >= 2 )
      v8 = *(unsigned __int16 *)&v6[2 * v7 - 2] | (unsigned __int64)(*(unsigned __int16 *)&v6[2 * v7 - 4] << 16);
    v10[0] = v8;
  }
  else
  {
    LODWORD(v10[0]) = *((_DWORD *)this + 18);
    v5 = 4LL;
  }
  SpookyHash::Update((SpookyHash *)v12, (char *)v10, v5);
  v10[0] = 0LL;
  *(_QWORD *)&Src = 0LL;
  SpookyHash::Final((SpookyHash *)v12, v10, (unsigned __int64 *)&Src);
  return v10[0];
}
