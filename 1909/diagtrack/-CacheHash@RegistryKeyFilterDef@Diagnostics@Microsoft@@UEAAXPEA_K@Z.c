/*
 * XREFs of ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18016F130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801659D0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::CacheHash(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  char *v4; // rdx
  __int64 *v5; // rbx
  __int64 v6; // rax
  char *v7; // rdx
  char v8[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+F0h] [rbp-10h]
  __int64 v12; // [rsp+F8h] [rbp-8h]
  __int64 v13; // [rsp+150h] [rbp+50h]
  char v14; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18016F2C5LL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, (unsigned __int64 *)&Src);
  v11 = Src;
  Src = *((_QWORD *)this + 7);
  v13 = 0LL;
  v14 = 0;
  v12 = 0LL;
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 8uLL);
  v3 = (char *)this + 64;
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v10, v3, 2LL * *((_QWORD *)this + 10));
  v4 = (char *)this + 96;
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v10, v4, 2LL * *((_QWORD *)this + 14));
  LODWORD(Src) = *((_DWORD *)this + 32);
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 4uLL);
  if ( *((_BYTE *)this + 132) )
  {
    LODWORD(Src) = *((_DWORD *)this + 34);
    SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 4uLL);
  }
  v5 = (__int64 *)*((_QWORD *)this + 18);
  v6 = *v5;
  Src = *v5;
  while ( (__int64 *)v6 != v5 )
  {
    v7 = (char *)(v6 + 32);
    if ( *(_QWORD *)(v6 + 56) >= 8uLL )
      v7 = *(char **)v7;
    SpookyHash::Update((SpookyHash *)v10, v7, 2LL * *(_QWORD *)(v6 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&Src);
    v6 = Src;
  }
  v8[0] = *((_BYTE *)this + 160);
  SpookyHash::Update((SpookyHash *)v10, v8, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::RegistryKeyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v10);
}
