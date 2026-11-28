/*
 * XREFs of ?GetTriggerMapHash@TimeTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801CE070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006D20C (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TimeTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::TimeTriggerDef *this)
{
  __int128 v1; // xmm0
  char v4[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-D8h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+100h] [rbp+0h]
  __int64 v9; // [rsp+108h] [rbp+8h]
  __int64 v10; // [rsp+160h] [rbp+60h]
  char v11; // [rsp+168h] [rbp+68h]

  v1 = *((_OWORD *)this + 5);
  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v11 = 0;
  Src = v1;
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 0x10uLL);
  v4[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v7, v4, 1uLL);
  v5 = *((_QWORD *)this + 8);
  SpookyHash::Update((SpookyHash *)v7, (char *)&v5, 8uLL);
  v5 = 0LL;
  *(_QWORD *)&Src = 0LL;
  SpookyHash::Final((SpookyHash *)v7, &v5, (unsigned __int64 *)&Src);
  return v5;
}
