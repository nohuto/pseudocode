/*
 * XREFs of ?CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802067A0
 * Callers:
 *     ?ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180206E40 (-ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18002BFD0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18006A790 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ScriptFilter::CacheHash(
        Microsoft::Diagnostics::ScriptFilter *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rdi
  char v6[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+108h] [rbp+8h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1802068F7LL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v7, a3);
  v12 = 0LL;
  v11 = 0LL;
  v10 = v7;
  v6[0] = *((_BYTE *)this + 56);
  v13 = 0;
  SpookyHash::Update((SpookyHash *)v9, v6, 1uLL);
  v6[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v9, v6, 1uLL);
  v6[0] = *((_BYTE *)this + 58);
  SpookyHash::Update((SpookyHash *)v9, v6, 1uLL);
  v4 = (_QWORD *)*((_QWORD *)this + 9);
  for ( i = (_QWORD *)*((_QWORD *)this + 8); ; i += 2 )
  {
    v7 = 0LL;
    if ( i == v4 )
      break;
    (*(void (__fastcall **)(_QWORD, unsigned __int64 *))(*(_QWORD *)*i + 16LL))(*i, &v7);
    v8[0] = v7;
    SpookyHash::Update((SpookyHash *)v9, (char *)v8, 8uLL);
  }
  v8[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v9, &v7, v8);
  *((_QWORD *)this + 1) = v7 & 0x7FFFFFFFFFFFLL;
}
