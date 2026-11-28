/*
 * XREFs of ?erase@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@@Z @ 0x18002AEE0
 * Callers:
 *     ??$_Insert@AEBJV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@AEBJV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800223BC (--$_Insert@AEBJV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std@.c)
 *     ?_Destroy_if_not_nil@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180029550 (-_Destroy_if_not_nil@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@2@V32@@Z @ 0x18002A620 (-erase@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$alloc.c)
 *     ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x1801FEEA0 (-_FireQueuedEvents@CWcmListener@@IEAAXXZ.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801FFD48 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::list<WCM_LISTENER_EVENT>::erase(__int64 **a1, _QWORD *a2, __int64 *a3)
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
