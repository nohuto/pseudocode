/*
 * XREFs of ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18016C810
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

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  char *v6; // rdx
  char *v7; // rdx
  __int64 v8; // rsi
  __int64 i; // rbx
  char *v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // rax
  char *v13; // rdx
  __int64 Src[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v15[192]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+F8h] [rbp-10h]
  __int64 v17; // [rsp+100h] [rbp-8h]
  __int64 v18; // [rsp+158h] [rbp+50h]
  char v19; // [rsp+160h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      306LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
      a4);
    __debugbreak();
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, (unsigned __int64 *)Src, a3, a4);
  v16 = Src[0];
  LOBYTE(Src[0]) = *((_BYTE *)this + 56);
  v18 = 0LL;
  v19 = 0;
  v17 = 0LL;
  SpookyHash::Update((SpookyHash *)v15, (char *)Src, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v15, (char *)Src, 4uLL);
  }
  if ( *((_BYTE *)this + 68) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v15, (char *)Src, 4uLL);
  }
  LOWORD(Src[0]) = *((_WORD *)this + 38);
  SpookyHash::Update((SpookyHash *)v15, (char *)Src, 2uLL);
  LOBYTE(Src[0]) = *((_BYTE *)this + 78);
  SpookyHash::Update((SpookyHash *)v15, (char *)Src, 1uLL);
  v5 = (char *)this + 80;
  if ( *((_QWORD *)this + 13) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v15, v5, 2LL * *((_QWORD *)this + 12));
  v6 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v15, v6, 2LL * *((_QWORD *)this + 16));
  v7 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v15, v7, 2LL * *((_QWORD *)this + 20));
  v8 = *((_QWORD *)this + 23);
  for ( i = *((_QWORD *)this + 22); i != v8; i += 40LL )
  {
    v10 = (char *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v10 = *(char **)i;
    SpookyHash::Update((SpookyHash *)v15, v10, 2LL * *(_QWORD *)(i + 16));
    Src[0] = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v15, (char *)Src, 8uLL);
  }
  v11 = (__int64 *)*((_QWORD *)this + 25);
  v12 = *v11;
  Src[0] = *v11;
  while ( (__int64 *)v12 != v11 )
  {
    v13 = (char *)(v12 + 32);
    if ( *(_QWORD *)(v12 + 56) >= 8uLL )
      v13 = *(char **)v13;
    SpookyHash::Update((SpookyHash *)v15, v13, 2LL * *(_QWORD *)(v12 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(Src);
    v12 = Src[0];
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SinglePropertyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v15);
}
