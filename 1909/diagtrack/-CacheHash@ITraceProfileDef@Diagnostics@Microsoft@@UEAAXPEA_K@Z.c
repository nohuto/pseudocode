/*
 * XREFs of ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010CE60
 * Callers:
 *     ?CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010CF40 (-CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013F740 (-CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013F7E0 (-CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800776BC (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::CacheHash(
        Microsoft::Diagnostics::ITraceProfileDef *this,
        unsigned __int64 *a2)
{
  char v4; // al
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+100h] [rbp+0h]
  __int64 v10; // [rsp+108h] [rbp+8h]
  __int64 v11; // [rsp+160h] [rbp+60h]
  char v12; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18010CF30LL);
  }
  v4 = *((_BYTE *)this + 16);
  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Src[0] = v4;
  v12 = 0;
  SpookyHash::Update((SpookyHash *)v8, Src, 1uLL);
  v6 = *((_QWORD *)this + 3);
  SpookyHash::Update((SpookyHash *)v8, (char *)&v6, 8uLL);
  v6 = 0LL;
  v7 = 0LL;
  SpookyHash::Final((SpookyHash *)v8, &v6, &v7);
  *a2 = v6;
}
