/*
 * XREFs of ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x18022DFBC
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18022F1E0 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18022E164 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18022F7EC (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF__guid_ @ 0x18022FE18 (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x18022FEA4 (WPP_SF__guid_DD.c)
 *     ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x1802301A8 (-CalcSignalStrength@@YA-AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessWnfWcmSignalStrengthChange(
        CWcmListener *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4)
{
  __int64 v7; // rbx
  int v8; // edi
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v12[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v12[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF__guid_DD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 106LL, a3, a3, a2, a4);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v12[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
    (char *)this + 184,
    &v13,
    a3);
  v7 = v13;
  if ( v13 != *((_QWORD *)this + 23) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      WPP_SF__guid_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 107LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, a3);
    v8 = CalcSignalStrength(*(unsigned int *)(v7 + 56), a4);
    v10 = *(_DWORD *)(v7 + 104);
    if ( v10 != v8 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF__guid_DD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 108LL, v9, a3, v10, v8);
      *(_DWORD *)(v7 + 104) = v8;
      CWcmListener::_QueueEvent(this, 1LL, &GUID_NULL);
    }
    goto LABEL_16;
  }
  v11 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_20;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 109LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, a3);
LABEL_16:
    v11 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v11 != &WPP_GLOBAL_Control && (*(_BYTE *)(v11 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v11 + 16), 0x6Eu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
LABEL_20:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v12);
}
