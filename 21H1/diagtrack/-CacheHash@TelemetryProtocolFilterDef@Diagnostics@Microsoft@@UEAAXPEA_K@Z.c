/*
 * XREFs of ?CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180206FC0
 * Callers:
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18013EDE0 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18003B690 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180051698 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800E97B0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::CacheHash(
        Microsoft::Diagnostics::TelemetryProtocolFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  bool v4; // zf
  char *v5; // rdx
  char *v6; // rdx
  unsigned __int64 *v7; // rbx
  unsigned __int64 v8; // rax
  char *v9; // rdx
  unsigned __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v13; // [rsp+F0h] [rbp-10h]
  __int64 v14; // [rsp+F8h] [rbp-8h]
  __int64 v15; // [rsp+150h] [rbp+50h]
  char v16; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18020713BLL);
  }
  v10 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v10, a3);
  v15 = 0LL;
  v14 = 0LL;
  v4 = *((_BYTE *)this + 56) == 0;
  v13 = v10;
  v16 = 0;
  if ( !v4 )
  {
    LODWORD(v10) = *((_DWORD *)this + 15);
    SpookyHash::Update((SpookyHash *)v12, (char *)&v10, 4uLL);
  }
  LODWORD(v10) = *((_DWORD *)this + 16);
  SpookyHash::Update((SpookyHash *)v12, (char *)&v10, 4uLL);
  v5 = (char *)this + 72;
  if ( *((_QWORD *)this + 12) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v12, v5, 2LL * *((_QWORD *)this + 11));
  v6 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v12, v6, 2LL * *((_QWORD *)this + 15));
  v7 = (unsigned __int64 *)*((_QWORD *)this + 17);
  v8 = *v7;
  v10 = *v7;
  while ( (unsigned __int64 *)v8 != v7 )
  {
    v9 = (char *)(v8 + 32);
    if ( *(_QWORD *)(v8 + 56) >= 8uLL )
      v9 = *(char **)v9;
    SpookyHash::Update((SpookyHash *)v12, v9, 2LL * *(_QWORD *)(v8 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v10);
    v8 = v10;
  }
  v10 = 0LL;
  v11 = 0LL;
  SpookyHash::Final((SpookyHash *)v12, &v10, &v11);
  *((_QWORD *)this + 1) = v10 & 0x7FFFFFFFFFFFLL;
}
