/*
 * XREFs of ?CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801753C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180165DD0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::CacheHash(
        Microsoft::Diagnostics::TelemetryProtocolFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  char *v4; // rdx
  __int64 *v5; // rbx
  __int64 v6; // rax
  char *v7; // rdx
  __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18017550FLL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, (unsigned __int64 *)Src);
  v10 = Src[0];
  v12 = 0LL;
  v13 = 0;
  v11 = 0LL;
  if ( *((_BYTE *)this + 56) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 15);
    SpookyHash::Update((SpookyHash *)v9, (char *)Src, 4uLL);
  }
  LODWORD(Src[0]) = *((_DWORD *)this + 16);
  SpookyHash::Update((SpookyHash *)v9, (char *)Src, 4uLL);
  v3 = (char *)this + 72;
  if ( *((_QWORD *)this + 12) >= 8uLL )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, 2LL * *((_QWORD *)this + 11));
  v4 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v9, v4, 2LL * *((_QWORD *)this + 15));
  v5 = (__int64 *)*((_QWORD *)this + 17);
  v6 = *v5;
  Src[0] = *v5;
  while ( (__int64 *)v6 != v5 )
  {
    v7 = (char *)(v6 + 32);
    if ( *(_QWORD *)(v6 + 56) >= 8uLL )
      v7 = *(char **)v7;
    SpookyHash::Update((SpookyHash *)v9, v7, 2LL * *(_QWORD *)(v6 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(Src);
    v6 = Src[0];
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::TelemetryProtocolFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v9);
}
