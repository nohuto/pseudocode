/*
 * XREFs of ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180172BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180165DD0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  char *v4; // rdx
  char *v5; // rdx
  __int64 v6; // rsi
  __int64 i; // rbx
  char *v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // rax
  char *v11; // rdx
  __int64 Src[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v13[192]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+F8h] [rbp-10h]
  __int64 v15; // [rsp+100h] [rbp-8h]
  __int64 v16; // [rsp+158h] [rbp+50h]
  char v17; // [rsp+160h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x180172DF6LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, (unsigned __int64 *)Src);
  v14 = Src[0];
  LOBYTE(Src[0]) = *((_BYTE *)this + 56);
  v16 = 0LL;
  v17 = 0;
  v15 = 0LL;
  SpookyHash::Update((SpookyHash *)v13, (char *)Src, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v13, (char *)Src, 4uLL);
  }
  if ( *((_BYTE *)this + 68) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v13, (char *)Src, 4uLL);
  }
  LOWORD(Src[0]) = *((_WORD *)this + 38);
  SpookyHash::Update((SpookyHash *)v13, (char *)Src, 2uLL);
  LOBYTE(Src[0]) = *((_BYTE *)this + 78);
  SpookyHash::Update((SpookyHash *)v13, (char *)Src, 1uLL);
  v3 = (char *)this + 80;
  if ( *((_QWORD *)this + 13) >= 8uLL )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v13, v3, 2LL * *((_QWORD *)this + 12));
  v4 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v13, v4, 2LL * *((_QWORD *)this + 16));
  v5 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v13, v5, 2LL * *((_QWORD *)this + 20));
  v6 = *((_QWORD *)this + 23);
  for ( i = *((_QWORD *)this + 22); i != v6; i += 40LL )
  {
    v8 = (char *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v8 = *(char **)i;
    SpookyHash::Update((SpookyHash *)v13, v8, 2LL * *(_QWORD *)(i + 16));
    Src[0] = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v13, (char *)Src, 8uLL);
  }
  v9 = (__int64 *)*((_QWORD *)this + 25);
  v10 = *v9;
  Src[0] = *v9;
  while ( (__int64 *)v10 != v9 )
  {
    v11 = (char *)(v10 + 32);
    if ( *(_QWORD *)(v10 + 56) >= 8uLL )
      v11 = *(char **)v11;
    SpookyHash::Update((SpookyHash *)v13, v11, 2LL * *(_QWORD *)(v10 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(Src);
    v10 = Src[0];
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SinglePropertyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v13);
}
