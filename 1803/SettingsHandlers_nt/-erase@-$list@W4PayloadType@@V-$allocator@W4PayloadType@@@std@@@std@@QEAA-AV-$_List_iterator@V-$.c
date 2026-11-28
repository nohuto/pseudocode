/*
 * XREFs of ?erase@?$list@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@2@@Z @ 0x18002716C
 * Callers:
 *     ??$_Insert@AEBJV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@AEBJV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18001F858 (--$_Insert@AEBJV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std@.c)
 *     ?_Destroy_if_not_nil@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180025B94 (-_Destroy_if_not_nil@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@.c)
 *     ??$_Insert@AEBW4PayloadType@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@W4PayloadType@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@std@@V?$allocator@W4PayloadType@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@std@@_N@1@AEBW4PayloadType@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18005544C (--$_Insert@AEBW4PayloadType@@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_type.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@2@V32@@Z @ 0x180055B44 (-erase@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$alloc.c)
 *     ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x18022DB80 (-_FireQueuedEvents@CWcmListener@@IEAAXXZ.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18022E9D8 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::list<enum PayloadType>::erase(__int64 **a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rbx
  _QWORD *result; // rax

  v4 = *a3;
  if ( a3 != *a1 )
  {
    *(_QWORD *)a3[1] = v4;
    *(_QWORD *)(*a3 + 8) = a3[1];
    operator delete(a3);
    a1[1] = (__int64 *)((char *)a1[1] - 1);
  }
  result = a2;
  *a2 = v4;
  return result;
}
