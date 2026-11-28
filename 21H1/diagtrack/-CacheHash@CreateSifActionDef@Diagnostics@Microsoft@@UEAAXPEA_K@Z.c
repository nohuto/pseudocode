/*
 * XREFs of ?CacheHash@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802961F0
 * Callers:
 *     ?ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180296420 (-ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18003B690 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180202C00 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CreateSifActionDef::CacheHash(
        Microsoft::Diagnostics::CreateSifActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  bool v5; // cf
  size_t v6; // r8
  unsigned __int64 v7; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1802962BFLL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v7, a3);
  v12 = 0LL;
  v4 = (char *)this + 104;
  v11 = 0LL;
  v5 = *((_QWORD *)this + 16) < 0x10uLL;
  v6 = *((_QWORD *)this + 15);
  v13 = 0;
  v10 = v7;
  if ( !v5 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v9, v4, v6);
  v7 = 0LL;
  v8 = 0LL;
  SpookyHash::Final((SpookyHash *)v9, &v7, &v8);
  *((_QWORD *)this + 1) = v7 & 0x7FFFFFFFFFFFLL;
}
