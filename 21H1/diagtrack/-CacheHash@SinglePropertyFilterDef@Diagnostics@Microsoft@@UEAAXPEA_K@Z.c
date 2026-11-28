/*
 * XREFs of ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800E9380
 * Callers:
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E9B50 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18003B690 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180051698 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800E97B0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  char *v5; // rdx
  char *v6; // rdx
  __int64 v7; // rsi
  __int64 i; // rbx
  char *v9; // rdx
  unsigned __int64 *v10; // rbx
  unsigned __int64 v11; // rax
  char *v12; // rdx
  unsigned __int64 v13; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v14; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v15[192]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v16; // [rsp+F8h] [rbp-10h]
  __int64 v17; // [rsp+100h] [rbp-8h]
  __int64 v18; // [rsp+158h] [rbp+50h]
  char v19; // [rsp+160h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1800E95D3LL);
  }
  v13 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v13);
  v18 = 0LL;
  v17 = 0LL;
  v16 = v13;
  LOBYTE(v13) = *((_BYTE *)this + 56);
  v19 = 0;
  SpookyHash::Update((SpookyHash *)v15, (char *)&v13, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(v13) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v15, (char *)&v13, 4uLL);
  }
  if ( *((_BYTE *)this + 68) )
  {
    LODWORD(v13) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v15, (char *)&v13, 4uLL);
  }
  LOWORD(v13) = *((_WORD *)this + 38);
  SpookyHash::Update((SpookyHash *)v15, (char *)&v13, 2uLL);
  LOBYTE(v13) = *((_BYTE *)this + 78);
  SpookyHash::Update((SpookyHash *)v15, (char *)&v13, 1uLL);
  v4 = (char *)this + 80;
  if ( *((_QWORD *)this + 13) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v15, v4, 2LL * *((_QWORD *)this + 12));
  v5 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v15, v5, 2LL * *((_QWORD *)this + 16));
  v6 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v15, v6, 2LL * *((_QWORD *)this + 20));
  v7 = *((_QWORD *)this + 23);
  for ( i = *((_QWORD *)this + 22); i != v7; i += 40LL )
  {
    v9 = (char *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v9 = *(char **)i;
    SpookyHash::Update((SpookyHash *)v15, v9, 2LL * *(_QWORD *)(i + 16));
    v13 = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v15, (char *)&v13, 8uLL);
  }
  v10 = (unsigned __int64 *)*((_QWORD *)this + 25);
  v11 = *v10;
  v13 = *v10;
  while ( (unsigned __int64 *)v11 != v10 )
  {
    v12 = (char *)(v11 + 32);
    if ( *(_QWORD *)(v11 + 56) >= 8uLL )
      v12 = *(char **)v12;
    SpookyHash::Update((SpookyHash *)v15, v12, 2LL * *(_QWORD *)(v11 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v13);
    v11 = v13;
  }
  v13 = 0LL;
  v14 = 0LL;
  SpookyHash::Final((SpookyHash *)v15, &v13, &v14);
  *((_QWORD *)this + 1) = v13 & 0x7FFFFFFFFFFFLL;
}
