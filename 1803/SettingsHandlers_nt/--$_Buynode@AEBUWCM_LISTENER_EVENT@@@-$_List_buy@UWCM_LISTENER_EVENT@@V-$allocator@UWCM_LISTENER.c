/*
 * XREFs of ??$_Buynode@AEBUWCM_LISTENER_EVENT@@@?$_List_buy@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@1@PEAU21@0AEBUWCM_LISTENER_EVENT@@@Z @ 0x18022BE64
 * Callers:
 *     ?push_back@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXAEBUWCM_LISTENER_EVENT@@@Z @ 0x18023005C (-push_back@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXAEBUWC.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@2@PEAU32@0@Z @ 0x18022D628 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER.c)
 */

__int64 __fastcall std::_List_buy<WCM_LISTENER_EVENT>::_Buynode<WCM_LISTENER_EVENT const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rcx

  result = std::_List_alloc<0,std::_List_base_types<WCM_LISTENER_EVENT>>::_Buynode0(a1);
  try
  {
    *(_OWORD *)(result + 16) = *(_OWORD *)a4;
    *(_QWORD *)(result + 32) = *(_QWORD *)(a4 + 16);
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      v6,
      (void *)result);
    throw;
  }
  return result;
}
