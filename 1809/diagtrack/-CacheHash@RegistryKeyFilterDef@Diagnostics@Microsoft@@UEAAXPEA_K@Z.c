/*
 * XREFs of ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801696F0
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

void __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::CacheHash(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  char *v6; // rdx
  __int64 *v7; // rbx
  __int64 v8; // rax
  char *v9; // rdx
  char v10[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+F0h] [rbp-10h]
  __int64 v14; // [rsp+F8h] [rbp-8h]
  __int64 v15; // [rsp+150h] [rbp+50h]
  char v16; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      239LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      a4);
    __debugbreak();
  }
  Src = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, (unsigned __int64 *)&Src, a3, a4);
  v13 = Src;
  Src = *((_QWORD *)this + 7);
  v15 = 0LL;
  v16 = 0;
  v14 = 0LL;
  SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 8uLL);
  v5 = (char *)this + 64;
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v12, v5, 2LL * *((_QWORD *)this + 10));
  v6 = (char *)this + 96;
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v12, v6, 2LL * *((_QWORD *)this + 14));
  LODWORD(Src) = *((_DWORD *)this + 32);
  SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 4uLL);
  if ( *((_BYTE *)this + 132) )
  {
    LODWORD(Src) = *((_DWORD *)this + 34);
    SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 4uLL);
  }
  v7 = (__int64 *)*((_QWORD *)this + 18);
  v8 = *v7;
  Src = *v7;
  while ( (__int64 *)v8 != v7 )
  {
    v9 = (char *)(v8 + 32);
    if ( *(_QWORD *)(v8 + 56) >= 8uLL )
      v9 = *(char **)v9;
    SpookyHash::Update((SpookyHash *)v12, v9, 2LL * *(_QWORD *)(v8 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&Src);
    v8 = Src;
  }
  v10[0] = *((_BYTE *)this + 160);
  SpookyHash::Update((SpookyHash *)v12, v10, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::RegistryKeyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v12);
}
