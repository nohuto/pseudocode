/*
 * XREFs of ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014B480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014D574 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::CacheHash(__int64 **this, unsigned __int64 *a2)
{
  __int64 *v3; // rdi
  __int64 *i; // rbx
  __int64 *v5; // rdi
  __int64 *j; // rbx
  __int64 *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 k; // rbx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h] BYREF
  char v13[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+100h] [rbp+0h]
  __int64 v16; // [rsp+108h] [rbp+8h]
  __int64 v17; // [rsp+160h] [rbp+60h]
  char v18; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18014B5EALL);
  }
  v17 = 0LL;
  v18 = 0;
  v15 = 0LL;
  v16 = 0LL;
  Src[0] = *((_BYTE *)this + 16);
  SpookyHash::Update((SpookyHash *)v14, Src, 1uLL);
  v3 = this[4];
  for ( i = this[3]; i != v3; i += 2 )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v14);
  v5 = this[7];
  for ( j = this[6]; j != v5; j += 2 )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v14);
  v7 = this[9];
  v8 = *v7;
  v12 = *v7;
  while ( (__int64 *)v8 != v7 )
  {
    Src[0] = *(_BYTE *)(v8 + 32);
    SpookyHash::Update((SpookyHash *)v14, Src, 1uLL);
    v9 = *(_QWORD *)(v8 + 48);
    for ( k = *(_QWORD *)(v8 + 40); k != v9; k += 16LL )
    {
      *(_WORD *)Src = *(_WORD *)k;
      SpookyHash::Update((SpookyHash *)v14, Src, 2uLL);
      *(_QWORD *)v13 = *(_QWORD *)(k + 8);
      SpookyHash::Update((SpookyHash *)v14, v13, 8uLL);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v12);
    v8 = v12;
  }
  ((void (__fastcall *)(__int64 **, _BYTE *))(*this)[3])(this, v14);
}
