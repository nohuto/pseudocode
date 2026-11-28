/*
 * XREFs of ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1801FFF40
 * Callers:
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x1801FE210 (-Stop@CWcmListener@@UEAAXXZ.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1801FF73C (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801FFD48 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x180201094 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std_ea_180201094.c)
 *     WPP_SF__guid_ @ 0x180201A08 (WPP_SF__guid_.c)
 */

void __fastcall CWcmListener::_RemoveNetworkInterfaceMapEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  USHORT v6; // dx
  __int64 v7; // rax
  USHORT v8; // dx
  char v9; // di
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  char v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      33LL,
      &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
      a2 + 32);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *(_QWORD *)(a2 + 88);
  if ( v5 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*(_QWORD *)(v5 + 32));
    operator delete(*(void **)(a2 + 88));
    *(_QWORD *)(a2 + 88) = 0LL;
    v4 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      v6 = 34;
LABEL_11:
      WPP_SF_(*(_QWORD *)(v4 + 16), v6, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
  }
  else if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
  {
    v6 = 35;
    goto LABEL_11;
  }
  v7 = *(_QWORD *)(a2 + 96);
  if ( v7 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*(_QWORD *)(v7 + 32));
    operator delete(*(void **)(a2 + 96));
    *(_QWORD *)(a2 + 96) = 0LL;
    v4 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      v8 = 36;
LABEL_19:
      WPP_SF_(*(_QWORD *)(v4 + 16), v8, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
    }
  }
  else if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
  {
    v8 = 37;
    goto LABEL_19;
  }
  v9 = *(_BYTE *)(a2 + 111);
  v10 = *(_OWORD *)(a2 + 32);
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
    a1 + 184,
    &v11,
    a2);
  if ( v9 )
    CWcmListener::_QueueEvent(a1, 3, &v10, 0);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x26u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
}
