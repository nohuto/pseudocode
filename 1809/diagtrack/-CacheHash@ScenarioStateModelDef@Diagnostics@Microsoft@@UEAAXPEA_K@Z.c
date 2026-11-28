/*
 * XREFs of ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014AE10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014CE84 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::CacheHash(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdi
  __int64 i; // rbx
  __int64 v7; // rdi
  __int64 j; // rbx
  __int64 *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 k; // rbx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  char v15[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+100h] [rbp+0h]
  __int64 v18; // [rsp+108h] [rbp+8h]
  __int64 v19; // [rsp+160h] [rbp+60h]
  char v20; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      361LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
      a4);
    __debugbreak();
  }
  v19 = 0LL;
  v20 = 0;
  v17 = 0LL;
  v18 = 0LL;
  Src[0] = *((_BYTE *)this + 16);
  SpookyHash::Update((SpookyHash *)v16, Src, 1uLL);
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
    Src[0] = *(_BYTE *)(v10 + 32);
    SpookyHash::Update((SpookyHash *)v16, Src, 1uLL);
    v11 = *(_QWORD *)(v10 + 48);
    for ( k = *(_QWORD *)(v10 + 40); k != v11; k += 16LL )
    {
      *(_WORD *)Src = *(_WORD *)k;
      SpookyHash::Update((SpookyHash *)v16, Src, 2uLL);
      *(_QWORD *)v15 = *(_QWORD *)(k + 8);
      SpookyHash::Update((SpookyHash *)v16, v15, 8uLL);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
    v10 = v14;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::ScenarioStateModelDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v16);
}
