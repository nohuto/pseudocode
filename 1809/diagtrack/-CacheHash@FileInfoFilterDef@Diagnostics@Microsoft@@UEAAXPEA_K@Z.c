/*
 * XREFs of ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180167DE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801604A0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FileInfoFilterDef::CacheHash(
        Microsoft::Diagnostics::FileInfoFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  bool v6; // cf
  __int64 v7; // r8
  __int64 *v8; // rbx
  __int64 v9; // rax
  char *v10; // rdx
  char v11[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v13[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+F0h] [rbp-10h]
  __int64 v15; // [rsp+F8h] [rbp-8h]
  __int64 v16; // [rsp+150h] [rbp+50h]
  char v17; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      290LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
      a4);
    __debugbreak();
  }
  Src = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, (unsigned __int64 *)&Src, a3, a4);
  v16 = 0LL;
  v5 = (char *)this + 56;
  v15 = 0LL;
  v6 = *((_QWORD *)this + 10) < 8uLL;
  v7 = *((_QWORD *)this + 9);
  v17 = 0;
  v14 = Src;
  if ( !v6 )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v13, v5, 2 * v7);
  v8 = (__int64 *)*((_QWORD *)this + 11);
  v9 = *v8;
  Src = *v8;
  while ( (__int64 *)v9 != v8 )
  {
    v10 = (char *)(v9 + 32);
    if ( *(_QWORD *)(v9 + 56) >= 8uLL )
      v10 = *(char **)v10;
    SpookyHash::Update((SpookyHash *)v13, v10, 2LL * *(_QWORD *)(v9 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&Src);
    v9 = Src;
  }
  if ( *((_BYTE *)this + 104) )
  {
    LODWORD(Src) = *((_DWORD *)this + 27);
    SpookyHash::Update((SpookyHash *)v13, (char *)&Src, 4uLL);
  }
  if ( *((_BYTE *)this + 112) )
  {
    LODWORD(Src) = *((_DWORD *)this + 29);
    SpookyHash::Update((SpookyHash *)v13, (char *)&Src, 4uLL);
  }
  v11[0] = *((_BYTE *)this + 120);
  SpookyHash::Update((SpookyHash *)v13, v11, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::FileInfoFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v13);
}
