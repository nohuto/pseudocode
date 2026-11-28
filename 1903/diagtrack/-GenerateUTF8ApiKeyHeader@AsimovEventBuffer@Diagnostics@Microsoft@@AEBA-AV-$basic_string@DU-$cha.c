/*
 * XREFs of ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18006C868
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006C2FC (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18004CFD8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005A250 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  const void *v9; // rdx
  _BYTE *i; // rcx
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  const void *v15; // rdx
  __int128 v17; // [rsp+38h] [rbp-29h] BYREF
  __int64 v18[4]; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v19[2]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v20[32]; // [rsp+88h] [rbp+27h] BYREF

  v18[1] = -2LL;
  v18[2] = a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
  v4 = *(_QWORD **)(a1 + 56);
  v5 = (_QWORD *)*v4;
  v18[0] = (__int64)v5;
  if ( v5 != v4 )
  {
    v6 = v5 + 4;
    if ( v5[7] >= 8uLL )
      v6 = (_QWORD *)v5[4];
    v7 = v5[6];
    *(_QWORD *)&v17 = v6;
    *((_QWORD *)&v17 + 1) = v7;
    v8 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v19, (__int64)&v17);
    v9 = (const void *)v8;
    if ( *(_QWORD *)(v8 + 24) >= 0x10uLL )
      v9 = *(const void **)v8;
    std::string::append((void **)a2, v9, *(_QWORD *)(v8 + 16));
    for ( i = v19; ; i = v20 )
    {
      std::string::_Tidy_deallocate((__int64)i);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v18);
      v11 = (_QWORD *)v18[0];
      if ( v18[0] == *(_QWORD *)(a1 + 56) )
        break;
      std::string::append((void **)a2, ",", 1uLL);
      v12 = v11 + 4;
      if ( v11[7] >= 8uLL )
        v12 = (_QWORD *)v11[4];
      v13 = v11[6];
      *(_QWORD *)&v17 = v12;
      *((_QWORD *)&v17 + 1) = v13;
      v19[0] = v17;
      v14 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v20, (__int64)v19);
      v15 = (const void *)v14;
      if ( *(_QWORD *)(v14 + 24) >= 0x10uLL )
        v15 = *(const void **)v14;
      std::string::append((void **)a2, v15, *(_QWORD *)(v14 + 16));
    }
  }
  return a2;
}
