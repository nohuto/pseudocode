/*
 * XREFs of ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800E95E0
 * Callers:
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800549A0 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18003B690 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180051698 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800E97B0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::CacheHash(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  char *v5; // rdx
  unsigned __int64 *v6; // rbx
  unsigned __int64 v7; // rax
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
    JUMPOUT(0x1800E97A1LL);
  }
  v10 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v10);
  v15 = 0LL;
  v14 = 0LL;
  v13 = v10;
  v10 = *((_QWORD *)this + 7);
  v16 = 0;
  SpookyHash::Update((SpookyHash *)v12, (char *)&v10, 8uLL);
  v4 = (char *)this + 64;
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v12, v4, 2LL * *((_QWORD *)this + 10));
  v5 = (char *)this + 96;
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v12, v5, 2LL * *((_QWORD *)this + 14));
  LODWORD(v10) = *((_DWORD *)this + 32);
  SpookyHash::Update((SpookyHash *)v12, (char *)&v10, 4uLL);
  if ( *((_BYTE *)this + 132) )
  {
    LODWORD(v10) = *((_DWORD *)this + 34);
    SpookyHash::Update((SpookyHash *)v12, (char *)&v10, 4uLL);
  }
  v6 = (unsigned __int64 *)*((_QWORD *)this + 18);
  v7 = *v6;
  v10 = *v6;
  while ( (unsigned __int64 *)v7 != v6 )
  {
    v8 = (char *)(v7 + 32);
    if ( *(_QWORD *)(v7 + 56) >= 8uLL )
      v8 = *(char **)v8;
    SpookyHash::Update((SpookyHash *)v12, v8, 2LL * *(_QWORD *)(v7 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v10);
    v7 = v10;
  }
  v9[0] = *((_BYTE *)this + 160);
  SpookyHash::Update((SpookyHash *)v12, v9, 1uLL);
  v10 = 0LL;
  v11 = 0LL;
  SpookyHash::Final((SpookyHash *)v12, &v10, &v11);
  *((_QWORD *)this + 1) = v10 & 0x7FFFFFFFFFFFLL;
}
