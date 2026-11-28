/*
 * XREFs of ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180203680
 * Callers:
 *     ?ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180203A50 (-ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18002BFD0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006A738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18006A790 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::FileInfoFilterDef::CacheHash(
        Microsoft::Diagnostics::FileInfoFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  __int64 v5; // r8
  size_t v6; // r8
  bool v7; // cf
  unsigned __int64 *v8; // rbx
  unsigned __int64 v9; // rax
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
    JUMPOUT(0x1802037FBLL);
  }
  v12 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v12, a3);
  v17 = 0LL;
  v4 = (char *)this + 56;
  v5 = *((_QWORD *)this + 9);
  v16 = 0LL;
  v6 = 2 * v5;
  v7 = *((_QWORD *)this + 10) < 8uLL;
  v18 = 0;
  v15 = v12;
  if ( !v7 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v14, v4, v6);
  v8 = (unsigned __int64 *)*((_QWORD *)this + 11);
  v9 = *v8;
  v12 = *v8;
  while ( (unsigned __int64 *)v9 != v8 )
  {
    v10 = (char *)(v9 + 32);
    if ( *(_QWORD *)(v9 + 56) >= 8uLL )
      v10 = *(char **)v10;
    SpookyHash::Update((SpookyHash *)v14, v10, 2LL * *(_QWORD *)(v9 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v12);
    v9 = v12;
  }
  if ( *((_BYTE *)this + 104) )
  {
    LODWORD(v12) = *((_DWORD *)this + 27);
    SpookyHash::Update((SpookyHash *)v14, (char *)&v12, 4uLL);
  }
  if ( *((_BYTE *)this + 112) )
  {
    LODWORD(v12) = *((_DWORD *)this + 29);
    SpookyHash::Update((SpookyHash *)v14, (char *)&v12, 4uLL);
  }
  v11[0] = *((_BYTE *)this + 120);
  SpookyHash::Update((SpookyHash *)v14, v11, 1uLL);
  v12 = 0LL;
  v13 = 0LL;
  SpookyHash::Final((SpookyHash *)v14, &v12, &v13);
  *((_QWORD *)this + 1) = v12 & 0x7FFFFFFFFFFFLL;
}
