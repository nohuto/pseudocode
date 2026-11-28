/*
 * XREFs of ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18009C930
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18009CAA8 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009D24C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBEV-$vector@US.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::CacheHash(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char v4; // al
  __int64 v5; // rdi
  __int64 i; // rbx
  __int64 v7; // rdi
  __int64 j; // rbx
  __int64 *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 k; // rbx
  char v13[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  char v15[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+100h] [rbp+0h]
  __int64 v18; // [rsp+160h] [rbp+60h]
  char v19; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18009CA9FLL);
  }
  v4 = *((_BYTE *)this + 16);
  v18 = 0LL;
  v19 = 0;
  v13[0] = v4;
  v17 = 0LL;
  SpookyHash::Update((SpookyHash *)v16, v13, 1uLL);
  v5 = *((_QWORD *)this + 4);
  for ( i = *((_QWORD *)this + 3); i != v5; i += 16LL )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v16);
  v7 = *((_QWORD *)this + 7);
  for ( j = *((_QWORD *)this + 6); j != v7; j += 16LL )
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v16);
  v9 = (__int64 *)*((_QWORD *)this + 9);
  v10 = *v9;
  v14 = *v9;
  while ( (__int64 *)v10 != v9 )
  {
    v13[0] = *(_BYTE *)(v10 + 32);
    SpookyHash::Update((SpookyHash *)v16, v13, 1uLL);
    v11 = *(_QWORD *)(v10 + 48);
    for ( k = *(_QWORD *)(v10 + 40); k != v11; k += 16LL )
    {
      *(_WORD *)v13 = *(_WORD *)k;
      SpookyHash::Update((SpookyHash *)v16, v13, 2uLL);
      *(_QWORD *)v15 = *(_QWORD *)(k + 8);
      SpookyHash::Update((SpookyHash *)v16, v15, 8uLL);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>,std::_Iterator_base0>::operator++(&v14);
    v10 = v14;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::ScenarioStateModelDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v16);
}
