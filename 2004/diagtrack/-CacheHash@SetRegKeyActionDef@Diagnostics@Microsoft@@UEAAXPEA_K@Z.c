/*
 * XREFs of ?CacheHash@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180288930
 * Callers:
 *     ?ParseFromXml@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180289160 (-ParseFromXml@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18002BFD0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180201780 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::CacheHash(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  __int64 v5; // r8
  size_t v6; // r8
  bool v7; // cf
  char *v8; // rdx
  char *v9; // rdx
  char *v10; // rdx
  char v11[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v15; // [rsp+100h] [rbp+0h]
  __int64 v16; // [rsp+108h] [rbp+8h]
  __int64 v17; // [rsp+160h] [rbp+60h]
  char v18; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180288A87LL);
  }
  v12 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v12, a3);
  v17 = 0LL;
  v4 = (char *)this + 104;
  v5 = *((_QWORD *)this + 15);
  v16 = 0LL;
  v6 = 2 * v5;
  v7 = *((_QWORD *)this + 16) < 8uLL;
  v18 = 0;
  v15 = v12;
  if ( !v7 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v14, v4, v6);
  v8 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v14, v8, 2LL * *((_QWORD *)this + 19));
  v9 = (char *)this + 168;
  if ( *((_QWORD *)this + 24) >= 8uLL )
    v9 = *(char **)v9;
  SpookyHash::Update((SpookyHash *)v14, v9, 2LL * *((_QWORD *)this + 23));
  v10 = (char *)this + 200;
  if ( *((_QWORD *)this + 28) >= 8uLL )
    v10 = *(char **)v10;
  SpookyHash::Update((SpookyHash *)v14, v10, 2LL * *((_QWORD *)this + 27));
  v11[0] = *((_BYTE *)this + 232);
  SpookyHash::Update((SpookyHash *)v14, v11, 1uLL);
  v12 = 0LL;
  v13 = 0LL;
  SpookyHash::Final((SpookyHash *)v14, &v12, &v13);
  *((_QWORD *)this + 1) = v12 & 0x7FFFFFFFFFFFLL;
}
