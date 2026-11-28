/*
 * XREFs of ?CacheHash@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180293B00
 * Callers:
 *     ?ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180295D40 (-ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006E000 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006E5A0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802015F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::CacheHash(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  __int64 v5; // r8
  size_t v6; // r8
  bool v7; // cf
  char *v8; // rdx
  char v9[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v13; // [rsp+100h] [rbp+0h]
  __int64 v14; // [rsp+108h] [rbp+8h]
  __int64 v15; // [rsp+160h] [rbp+60h]
  char v16; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180293C2FLL);
  }
  v10 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v10, a3);
  v15 = 0LL;
  v4 = (char *)this + 112;
  v5 = *((_QWORD *)this + 16);
  v14 = 0LL;
  v6 = 2 * v5;
  v7 = *((_QWORD *)this + 17) < 8uLL;
  v16 = 0;
  v13 = v10;
  if ( !v7 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v12, v4, v6);
  v9[0] = *((_BYTE *)this + 104);
  SpookyHash::Update((SpookyHash *)v12, v9, 1uLL);
  v8 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v12, v8, 2LL * *((_QWORD *)this + 20));
  LODWORD(v10) = *((_DWORD *)this + 44);
  SpookyHash::Update((SpookyHash *)v12, (char *)&v10, 4uLL);
  v10 = 0LL;
  v11 = 0LL;
  SpookyHash::Final((SpookyHash *)v12, &v10, &v11);
  *((_QWORD *)this + 1) = v10 & 0x7FFFFFFFFFFFLL;
}
