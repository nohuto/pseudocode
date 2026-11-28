/*
 * XREFs of ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18005EB3C
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x18005E624 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003F89C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180049560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rax
  const void *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rax
  const void *v10; // rdx
  _QWORD v12[3]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-38h] BYREF

  v12[1] = -2LL;
  v12[2] = a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
  v4 = *(_QWORD **)(a1 + 56);
  v5 = (_QWORD *)*v4;
  v12[0] = v5;
  if ( v5 != v4 )
  {
    v6 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v13, v5 + 4, 0xFDE9u);
    v7 = (const void *)v6;
    if ( *(_QWORD *)(v6 + 24) >= 0x10uLL )
      v7 = *(const void **)v6;
    std::string::append((const void **)a2, v7, *(_QWORD *)(v6 + 16));
    while ( 1 )
    {
      std::string::_Tidy_deallocate((__int64)v13);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v12);
      v8 = v12[0];
      if ( v12[0] == *(_QWORD *)(a1 + 56) )
        break;
      std::string::append((const void **)a2, ",", 1uLL);
      v9 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(
             (__int64)v13,
             (__int64 *)(v8 + 32),
             0xFDE9u);
      v10 = (const void *)v9;
      if ( *(_QWORD *)(v9 + 24) >= 0x10uLL )
        v10 = *(const void **)v9;
      std::string::append((const void **)a2, v10, *(_QWORD *)(v9 + 16));
    }
  }
  return a2;
}
