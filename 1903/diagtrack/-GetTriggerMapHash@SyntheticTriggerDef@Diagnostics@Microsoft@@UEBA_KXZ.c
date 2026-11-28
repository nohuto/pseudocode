/*
 * XREFs of ?GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801CEE40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006D20C (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this)
{
  char *v2; // rcx
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdx
  char v6[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+108h] [rbp+8h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]

  if ( !*((_BYTE *)this + 56) )
  {
    _o_terminate(this);
    JUMPOUT(0x1801CEF33LL);
  }
  v2 = (char *)this + 16;
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v2 = (char *)*((_QWORD *)this + 2);
  v3 = *((_QWORD *)this + 4);
  v4 = 0LL;
  if ( v3 >= 2 )
    v4 = *(unsigned __int16 *)&v2[2 * v3 - 2] | (unsigned __int64)(*(unsigned __int16 *)&v2[2 * v3 - 4] << 16);
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Src = v4;
  v13 = 0;
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 8uLL);
  if ( *((_BYTE *)this + 56) )
  {
    v6[0] = *((_BYTE *)this + 57);
    SpookyHash::Update((SpookyHash *)v9, v6, 1uLL);
  }
  Src = 0LL;
  v8 = 0LL;
  SpookyHash::Final((SpookyHash *)v9, &Src, &v8);
  return Src;
}
