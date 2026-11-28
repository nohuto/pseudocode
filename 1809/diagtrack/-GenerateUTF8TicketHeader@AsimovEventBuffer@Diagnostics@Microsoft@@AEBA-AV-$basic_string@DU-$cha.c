/*
 * XREFs of ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180070D48
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180070570 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18004AFA8 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800504C4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x18006FDA8 (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800711F0 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, __int64 a2)
{
  char v4; // r15
  int v5; // r13d
  __int64 *v6; // rbx
  __int64 v7; // rax
  const void *v8; // r12
  unsigned __int64 v9; // rsi
  int v10; // edi
  _BYTE *v11; // rax
  _QWORD *v12; // rdx
  const char *v13; // r9
  const void **v14; // rax
  __int64 v15; // rax
  _BYTE *v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-41h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-39h]
  __int64 v20; // [rsp+40h] [rbp-31h]
  __int64 v21; // [rsp+48h] [rbp-29h]
  _QWORD v22[6]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v23[3]; // [rsp+85h] [rbp+14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v20 = -2LL;
  v21 = a2;
  v4 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
  v5 = 1;
  std::string::reserve(a2, *(_QWORD *)(a1 + 48) << 10);
  v6 = *(__int64 **)(a1 + 40);
  v7 = *v6;
  v18 = *v6;
  while ( (__int64 *)v7 != v6 )
  {
    v4 = 1;
    v8 = (const void *)(v7 + 32);
    if ( *(_QWORD *)(v7 + 56) >= 0x10uLL )
      v8 = *(const void **)(v7 + 32);
    v19 = *(_QWORD *)(v7 + 48);
    v9 = *(_QWORD *)(v7 + 64);
    v10 = *(_DWORD *)(v7 + 72);
    std::string::append((void **)a2, "\"", 1uLL);
    v11 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v23, v9);
    std::string::string((__int64)v22, v11, v23);
    v5 |= 6u;
    v12 = v22;
    if ( v22[3] >= 0x10uLL )
      v12 = (_QWORD *)v22[0];
    std::string::append((void **)a2, v12, v22[2]);
    std::string::_Tidy_deallocate((__int64)v22);
    std::string::append((void **)a2, "\"=\"", 3uLL);
    v14 = (const void **)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    do
    {
      if ( v10 == *(_DWORD *)v14 )
        break;
      v14 += 3;
    }
    while ( v14 != (const void **)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames );
    if ( v14 == (const void **)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        233LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
        v13);
      __debugbreak();
    }
    std::string::append((void **)a2, v14[1], _mm_srli_si128(*(__m128i *)(v14 + 1), 8).m128i_u64[0]);
    std::string::append((void **)a2, v8, v19);
    std::string::append((void **)a2, "\";", 2uLL);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v18);
    v7 = v18;
  }
  if ( v4 )
  {
    v15 = *(_QWORD *)(a2 + 16) - 1LL;
    *(_QWORD *)(a2 + 16) = v15;
    v16 = (_BYTE *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v16 = *(_BYTE **)a2;
    v16[v15] = 0;
  }
  return a2;
}
