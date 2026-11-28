/*
 * XREFs of ?CacheHash@DelayActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18027D340
 * Callers:
 *     ?ParseFromXml@DelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18027D7B0 (-ParseFromXml@DelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18002BFD0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180201780 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::DelayActionDef::CacheHash(
        Microsoft::Diagnostics::DelayActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char v4[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v8; // [rsp+100h] [rbp+0h]
  __int64 v9; // [rsp+108h] [rbp+8h]
  __int64 v10; // [rsp+160h] [rbp+60h]
  char v11; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18027D48FLL);
  }
  v5 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v5, a3);
  v10 = 0LL;
  v9 = 0LL;
  v8 = v5;
  v5 = *((_QWORD *)this + 13);
  v11 = 0;
  SpookyHash::Update((SpookyHash *)v7, (char *)&v5, 8uLL);
  v5 = *((_QWORD *)this + 14);
  SpookyHash::Update((SpookyHash *)v7, (char *)&v5, 8uLL);
  v5 = *((_QWORD *)this + 15);
  SpookyHash::Update((SpookyHash *)v7, (char *)&v5, 8uLL);
  v4[0] = *((_BYTE *)this + 128);
  SpookyHash::Update((SpookyHash *)v7, v4, 1uLL);
  v4[0] = *((_BYTE *)this + 129);
  SpookyHash::Update((SpookyHash *)v7, v4, 1uLL);
  v5 = 0LL;
  v6 = 0LL;
  SpookyHash::Final((SpookyHash *)v7, &v5, &v6);
  *((_QWORD *)this + 1) = v5 & 0x7FFFFFFFFFFFLL;
}
