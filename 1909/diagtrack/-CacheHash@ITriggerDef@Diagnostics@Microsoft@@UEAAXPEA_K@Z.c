/*
 * XREFs of ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801AF0F0
 * Callers:
 *     ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801C9CE0 (-CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801CDD10 (-CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801CEAB0 (-CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800776BC (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerDef::CacheHash(
        Microsoft::Diagnostics::ITriggerDef *this,
        unsigned __int64 *a2)
{
  char v3; // al
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+100h] [rbp+0h]
  __int64 v9; // [rsp+108h] [rbp+8h]
  __int64 v10; // [rsp+160h] [rbp+60h]
  char v11; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x1801AF192LL);
  }
  v3 = *((_BYTE *)this + 48);
  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Src[0] = v3;
  v11 = 0;
  SpookyHash::Update((SpookyHash *)v7, Src, 1uLL);
  v5 = 0LL;
  v6 = 0LL;
  SpookyHash::Final((SpookyHash *)v7, &v5, &v6);
  *a2 = v5;
}
