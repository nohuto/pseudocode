/*
 * XREFs of ?_Reinsert@?$_Hash@V?$_Uset_traits@W4PayloadType@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@std@@V?$allocator@W4PayloadType@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x180055AF4
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@W4PayloadType@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@std@@V?$allocator@W4PayloadType@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x180055A04 (-_Check_size@-$_Hash@V-$_Uset_traits@W4PayloadType@@V-$_Uhash_compare@W4PayloadType@@U-$hash@W4P.c)
 * Callees:
 *     ??$_Insert@AEBW4PayloadType@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@W4PayloadType@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@std@@V?$allocator@W4PayloadType@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@std@@_N@1@AEBW4PayloadType@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18005544C (--$_Insert@AEBW4PayloadType@@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_type.c)
 */

__int64 *__fastcall std::_Hash<std::_Uset_traits<enum PayloadType,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<enum PayloadType>,0>>::_Reinsert(
        __int64 **a1)
{
  __int64 *result; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  result = *a1;
  if ( (__int64 *)*result != result )
  {
    v3 = result[1];
    do
    {
      v4 = **a1;
      result = (__int64 *)std::_Hash<std::_Uset_traits<enum PayloadType,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<enum PayloadType>,0>>::_Insert<enum PayloadType const &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<enum PayloadType>>,std::_Iterator_base0>>(
                            (__int64)a1,
                            (__int64)v5,
                            (const unsigned __int8 *)(v4 + 16),
                            v4);
    }
    while ( v4 != v3 );
  }
  return result;
}
