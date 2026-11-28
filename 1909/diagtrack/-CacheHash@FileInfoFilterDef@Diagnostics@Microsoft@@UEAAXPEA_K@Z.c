/*
 * XREFs of ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18016D650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801659D0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FileInfoFilterDef::CacheHash(
        Microsoft::Diagnostics::FileInfoFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  __int64 *v6; // rbx
  __int64 v7; // rax
  char *v8; // rdx
  char v9[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18016D7A2LL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, (unsigned __int64 *)&Src);
  v14 = 0LL;
  v3 = (char *)this + 56;
  v13 = 0LL;
  v4 = *((_QWORD *)this + 10) < 8uLL;
  v5 = *((_QWORD *)this + 9);
  v15 = 0;
  v12 = Src;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v11, v3, 2 * v5);
  v6 = (__int64 *)*((_QWORD *)this + 11);
  v7 = *v6;
  Src = *v6;
  while ( (__int64 *)v7 != v6 )
  {
    v8 = (char *)(v7 + 32);
    if ( *(_QWORD *)(v7 + 56) >= 8uLL )
      v8 = *(char **)v8;
    SpookyHash::Update((SpookyHash *)v11, v8, 2LL * *(_QWORD *)(v7 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&Src);
    v7 = Src;
  }
  if ( *((_BYTE *)this + 104) )
  {
    LODWORD(Src) = *((_DWORD *)this + 27);
    SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 4uLL);
  }
  if ( *((_BYTE *)this + 112) )
  {
    LODWORD(Src) = *((_DWORD *)this + 29);
    SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 4uLL);
  }
  v9[0] = *((_BYTE *)this + 120);
  SpookyHash::Update((SpookyHash *)v11, v9, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::FileInfoFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v11);
}
