/*
 * XREFs of std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___ @ 0x180195B90
 * Callers:
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180196BC4 (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x180195FB0 (--0-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rsi
  char v8[8]; // [rsp+30h] [rbp-21h] BYREF
  char v9[32]; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp+7h]
  char v11[8]; // [rsp+60h] [rbp+Fh] BYREF
  char v12[32]; // [rsp+68h] [rbp+17h] BYREF
  unsigned __int64 v13; // [rsp+88h] [rbp+37h]
  __int64 v14; // [rsp+C0h] [rbp+6Fh] BYREF

  v14 = a2;
  *a1 = a2;
  if ( a2 != a3 )
  {
    while ( 1 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
      v5 = v14;
      if ( v14 == a3 )
        break;
      v6 = *a1;
      std::pair<unsigned long,std::wstring>::pair<unsigned long,std::wstring>(v8);
      v10 = *(_QWORD *)(v6 + 72);
      std::pair<unsigned long,std::wstring>::pair<unsigned long,std::wstring>(v11);
      v13 = *(_QWORD *)(v5 + 72);
      LOBYTE(v6) = v13 < v10;
      std::wstring::_Tidy_deallocate((__int64)v12);
      std::wstring::_Tidy_deallocate((__int64)v9);
      if ( (_BYTE)v6 )
        *a1 = v5;
    }
  }
  return a1;
}
