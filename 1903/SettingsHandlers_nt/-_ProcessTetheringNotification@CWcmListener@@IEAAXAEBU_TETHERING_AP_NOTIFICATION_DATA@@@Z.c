/*
 * XREFs of ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801FF39C
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x180200D90 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E3E8C (WPP_SF_D.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801FFD48 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x180200C5C (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AE.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18020139C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF__guid_ @ 0x180201A08 (WPP_SF__guid_.c)
 *     WPP_SF__guid_d @ 0x180201BF8 (WPP_SF__guid_d_ea_180201BF8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessTetheringNotification(
        CWcmListener *this,
        const struct _TETHERING_AP_NOTIFICATION_DATA *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+78h] [rbp+10h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Fu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
      {
        WPP_SF__guid_(*(_QWORD *)(v4 + 16), 112LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, (char *)a2 + 24);
        v4 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
      {
        if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
        {
          WPP_SF_D(*(_QWORD *)(v4 + 16), 0x71u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, *(_DWORD *)a2);
          v4 = WPP_GLOBAL_Control;
        }
        if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
          {
            WPP_SF_D(*(_QWORD *)(v4 + 16), 0x72u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, *((_DWORD *)a2 + 2));
            v4 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
            WPP_SF_D(*(_QWORD *)(v4 + 16), 0x73u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, *((_DWORD *)a2 + 4));
        }
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
    (char *)this + 184,
    &v9,
    (char *)a2 + 24);
  v5 = v9;
  if ( v9 != *((_QWORD *)this + 23) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      WPP_SF__guid_(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        116LL,
        &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
        (char *)a2 + 24);
    CWcmListener::_UpdateTetheringPartOfNetworkInterfaceMapEntry(this, (struct _INTERFACE_PROPERTIES *)(v5 + 48), a2);
    if ( *((_DWORD *)a2 + 11) )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF__guid_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v6, v7, (char *)a2 + 24, *((_DWORD *)a2 + 10));
      CWcmListener::_QueueEvent(this, 5LL, (char *)a2 + 24);
    }
    CWcmListener::_QueueEvent(this, 1LL, &GUID_NULL);
    goto LABEL_29;
  }
  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_33;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      118LL,
      &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
      (char *)a2 + 24);
LABEL_29:
    v8 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v8 + 16), 0x77u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
LABEL_33:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
