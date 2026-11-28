/*
 * XREFs of ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18004B480
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18004B5F8 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004BD9C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBEV-$vector@US.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006E000 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::CacheHash(
        __int64 **this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char v4; // al
  __int64 *v5; // rdi
  __int64 *i; // rbx
  __int64 *v7; // rdi
  __int64 *j; // rbx
  __int64 *v9; // rdi
  __int64 v10; // rbx
  __int16 *v11; // r14
  __int16 *k; // rbx
  __int16 v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+100h] [rbp+0h]
  __int64 v18; // [rsp+160h] [rbp+60h]
  char v19; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18004B5EFLL);
  }
  v4 = *((_BYTE *)this + 16);
  v18 = 0LL;
  v19 = 0;
  LOBYTE(v13) = v4;
  v17 = 0LL;
  SpookyHash::Update((SpookyHash *)v16, &v13, 1uLL);
  v5 = this[4];
  for ( i = this[3]; i != v5; i += 2 )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v16);
  v7 = this[7];
  for ( j = this[6]; j != v7; j += 2 )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v16);
  v9 = this[9];
  v10 = *v9;
  v14 = *v9;
  while ( (__int64 *)v10 != v9 )
  {
    LOBYTE(v13) = *(_BYTE *)(v10 + 32);
    SpookyHash::Update((SpookyHash *)v16, &v13, 1uLL);
    v11 = *(__int16 **)(v10 + 48);
    for ( k = *(__int16 **)(v10 + 40); k != v11; k += 8 )
    {
      v13 = *k;
      SpookyHash::Update((SpookyHash *)v16, &v13, 2uLL);
      v15 = *((_QWORD *)k + 1);
      SpookyHash::Update((SpookyHash *)v16, &v15, 8uLL);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>,std::_Iterator_base0>::operator++(&v14);
    v10 = v14;
  }
  ((void (__fastcall *)(__int64 **, _BYTE *))(*this)[3])(this, v16);
}
