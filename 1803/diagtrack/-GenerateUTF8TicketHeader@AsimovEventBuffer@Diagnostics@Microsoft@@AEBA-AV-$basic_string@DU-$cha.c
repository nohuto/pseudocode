/*
 * XREFs of ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18005EC98
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x18005E624 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18003C33C (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003F89C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x18005E028 (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18005F0D0 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, __int64 a2)
{
  char v4; // r12
  int v5; // r13d
  __int64 *v6; // rdi
  __int64 v7; // rax
  unsigned __int64 *v8; // r15
  unsigned __int64 v9; // rsi
  int v10; // ebx
  _BYTE *v11; // rax
  _QWORD *v12; // rdx
  const char *v13; // r9
  wchar_t **v14; // rax
  wchar_t **v15; // rdx
  int v16; // ecx
  wchar_t **v17; // rax
  wchar_t *v18; // rdx
  unsigned __int64 v19; // r8
  const void *v20; // rdx
  __int64 v21; // rax
  _BYTE *v22; // rcx
  _QWORD v24[3]; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v25[6]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v26[3]; // [rsp+75h] [rbp-Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v24[1] = -2LL;
  v24[2] = a2;
  v4 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
  v5 = 1;
  std::string::reserve(a2, *(_QWORD *)(a1 + 48) << 10);
  v6 = *(__int64 **)(a1 + 40);
  v7 = *v6;
  v24[0] = *v6;
  while ( (__int64 *)v7 != v6 )
  {
    v8 = (unsigned __int64 *)(v7 + 32);
    v4 = 1;
    v9 = *(_QWORD *)(v7 + 64);
    v10 = *(_DWORD *)(v7 + 72);
    std::string::append((const void **)a2, "\"", 1uLL);
    v11 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v26, v9);
    std::string::string((__int64)v25, v11, v26);
    v5 |= 6u;
    v12 = v25;
    if ( v25[3] >= 0x10uLL )
      v12 = (_QWORD *)v25[0];
    std::string::append((const void **)a2, v12, v25[2]);
    std::string::_Tidy_deallocate((__int64)v25);
    std::string::append((const void **)a2, "\"=\"", 3uLL);
    v14 = (wchar_t **)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    do
    {
      v15 = v14;
      v16 = *(_DWORD *)v14;
      if ( v10 == *(_DWORD *)v14 )
        break;
      v14 += 2;
    }
    while ( v14 != &Microsoft::Diagnostics::MetadataEngine::m_staticMetadataNames );
    v17 = v15 + 2;
    if ( v10 == v16 )
      v17 = v15;
    if ( v17 == &Microsoft::Diagnostics::MetadataEngine::m_staticMetadataNames )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        233LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
        v13);
      __debugbreak();
    }
    v18 = v17[1];
    v19 = -1LL;
    do
      ++v19;
    while ( *((_BYTE *)v18 + v19) );
    std::string::append((const void **)a2, v18, v19);
    v20 = v8;
    if ( v8[3] >= 0x10 )
      v20 = (const void *)*v8;
    std::string::append((const void **)a2, v20, v8[2]);
    std::string::append((const void **)a2, "\";", 2uLL);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v24);
    v7 = v24[0];
  }
  if ( v4 )
  {
    v21 = *(_QWORD *)(a2 + 16) - 1LL;
    *(_QWORD *)(a2 + 16) = v21;
    v22 = (_BYTE *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v22 = *(_BYTE **)a2;
    v22[v21] = 0;
  }
  return a2;
}
