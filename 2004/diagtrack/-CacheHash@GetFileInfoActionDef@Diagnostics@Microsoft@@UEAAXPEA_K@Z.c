/*
 * XREFs of ?CacheHash@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180274630
 * Callers:
 *     ?ParseFromXml@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180274D60 (-ParseFromXml@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18002BFD0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180201780 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::CacheHash(
        Microsoft::Diagnostics::GetFileInfoActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  __int64 v5; // r8
  size_t v6; // r8
  bool v7; // cf
  char v8[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v12; // [rsp+100h] [rbp+0h]
  __int64 v13; // [rsp+108h] [rbp+8h]
  __int64 v14; // [rsp+160h] [rbp+60h]
  char v15; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180274740LL);
  }
  v9 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v9, a3);
  v14 = 0LL;
  v4 = (char *)this + 104;
  v5 = *((_QWORD *)this + 15);
  v13 = 0LL;
  v6 = 2 * v5;
  v7 = *((_QWORD *)this + 16) < 8uLL;
  v15 = 0;
  v12 = v9;
  if ( !v7 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v11, v4, v6);
  v8[0] = *((_BYTE *)this + 140);
  SpookyHash::Update((SpookyHash *)v11, v8, 1uLL);
  v8[0] = *((_BYTE *)this + 141);
  SpookyHash::Update((SpookyHash *)v11, v8, 1uLL);
  v9 = 0LL;
  v10 = 0LL;
  SpookyHash::Final((SpookyHash *)v11, &v9, &v10);
  *((_QWORD *)this + 1) = v9 & 0x7FFFFFFFFFFFLL;
}
