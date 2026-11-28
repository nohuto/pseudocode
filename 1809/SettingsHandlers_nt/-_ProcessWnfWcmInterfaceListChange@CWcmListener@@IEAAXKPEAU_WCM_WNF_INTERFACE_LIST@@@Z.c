/*
 * XREFs of ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18022DB58
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18022F1E0 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800288A4 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     WPP_SF_dD @ 0x180211890 (WPP_SF_dD.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x18022C7EC (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18022E164 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x18022E35C (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18022F7EC (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF_LLLL @ 0x18022FC64 (WPP_SF_LLLL.c)
 *     WPP_SF__guid_ @ 0x18022FE18 (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x18022FEA4 (WPP_SF__guid_DD.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessWnfWcmInterfaceListChange(
        CWcmListener *this,
        int a2,
        struct _WCM_WNF_INTERFACE_LIST *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 *v9; // r14
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 i; // rcx
  char *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rdx
  _QWORD *v17; // r9
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 j; // rcx
  __int64 v22; // r8
  _QWORD *v23; // rbx
  __int64 v24; // rcx
  _QWORD *k; // rax
  __int64 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+80h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v28; // [rsp+90h] [rbp+18h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Au, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, a2);
      v6 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
      {
        WPP_SF__guid_(*(_QWORD *)(v6 + 16), 91LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, a3);
        v6 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
        WPP_SF_LLLL(
          *(_QWORD *)(v6 + 16),
          92LL,
          a3,
          *((unsigned int *)a3 + 4),
          *((_DWORD *)a3 + 5),
          *((_DWORD *)a3 + 6),
          *((_DWORD *)a3 + 7));
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v28 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  *((_DWORD *)this + 16) = a2;
  *(_OWORD *)((char *)this + 236) = *((_OWORD *)a3 + 1);
  *(_OWORD *)((char *)this + 252) = *(_OWORD *)a3;
  v8 = *((unsigned int *)a3 + 8);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    LODWORD(v26) = *((_QWORD *)this + 24);
    WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Du, v7, v8, v26);
  }
  v9 = (__int64 *)((char *)this + 184);
  v10 = (_QWORD *)**((_QWORD **)this + 23);
  while ( v10 != (_QWORD *)*v9 )
  {
    *((_BYTE *)v10 + 110) = 0;
    if ( !*((_BYTE *)v10 + 25) )
    {
      v11 = v10[2];
      if ( *(_BYTE *)(v11 + 25) )
      {
        for ( i = v10[1]; !*(_BYTE *)(i + 25) && v10 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
          v10 = (_QWORD *)i;
        v10 = (_QWORD *)i;
      }
      else
      {
        v10 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v11);
      }
    }
  }
  if ( (_DWORD)v8 )
  {
    v13 = (char *)a3 + 36;
    v14 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
      {
        WPP_SF__guid_DD(*(_QWORD *)(v14 + 16), 94LL, v7, v13, *((_DWORD *)v13 + 4), *((_DWORD *)v13 + 5));
        v14 = WPP_GLOBAL_Control;
      }
      std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
        (char *)this + 184,
        &v27,
        v13);
      v7 = *v9;
      if ( v27 == *v9 )
      {
        if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
          WPP_SF__guid_(*(_QWORD *)(v14 + 16), 95LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v13);
        if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                    this,
                    (const struct _GUID *)v13,
                    *(WNF_STATE_NAME *)(v13 + 16)) >= 0 )
          goto LABEL_66;
        v14 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
          goto LABEL_67;
        v15 = 96LL;
      }
      else
      {
        v16 = *(_QWORD *)(v27 + 88);
        if ( !v16 || *(_DWORD *)(v16 + 44) == *((_DWORD *)v13 + 4) && *(_DWORD *)(v16 + 48) == *((_DWORD *)v13 + 5) )
        {
          *(_BYTE *)(v27 + 110) = 1;
          goto LABEL_66;
        }
        v17 = (_QWORD *)*v9;
        if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
        {
          WPP_SF__guid_(*(_QWORD *)(v14 + 16), 97LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v13);
          v7 = *v9;
          v17 = (_QWORD *)*v9;
          v14 = WPP_GLOBAL_Control;
        }
        v18 = (_QWORD *)*v17;
        while ( v18 != v17 )
        {
          v19 = v18[4] - *(_QWORD *)v13;
          if ( !v19 )
            v19 = v18[5] - *((_QWORD *)v13 + 1);
          if ( !v19 )
            break;
          if ( !*((_BYTE *)v18 + 25) )
          {
            v20 = v18[2];
            if ( *(_BYTE *)(v20 + 25) )
            {
              for ( j = v18[1]; !*(_BYTE *)(j + 25) && v18 == *(_QWORD **)(j + 16); j = *(_QWORD *)(j + 8) )
                v18 = (_QWORD *)j;
              v18 = (_QWORD *)j;
            }
            else
            {
              v18 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v20);
            }
          }
        }
        if ( v18 == (_QWORD *)v7 )
        {
          if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
            WPP_SF_(*(_QWORD *)(v14 + 16), 0x62u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
        }
        else
        {
          CWcmListener::_RemoveNetworkInterfaceMapEntry(this);
        }
        if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                    this,
                    (const struct _GUID *)v13,
                    *(WNF_STATE_NAME *)(v13 + 16)) >= 0 )
          goto LABEL_66;
        v14 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
          goto LABEL_67;
        v15 = 99LL;
      }
      WPP_SF__guid_(*(_QWORD *)(v14 + 16), v15, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v13);
LABEL_66:
      v14 = WPP_GLOBAL_Control;
LABEL_67:
      v13 += 24;
      if ( !--v8 )
        goto LABEL_70;
    }
  }
LABEL_69:
  v14 = WPP_GLOBAL_Control;
LABEL_70:
  v22 = *v9;
  v23 = *(_QWORD **)*v9;
  while ( v23 != (_QWORD *)v22 )
  {
    if ( !*((_BYTE *)v23 + 110) )
    {
      if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
        WPP_SF_(*(_QWORD *)(v14 + 16), 0x64u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
      CWcmListener::_RemoveNetworkInterfaceMapEntry(this);
      goto LABEL_69;
    }
    if ( !*((_BYTE *)v23 + 25) )
    {
      v24 = v23[2];
      if ( *(_BYTE *)(v24 + 25) )
      {
        for ( k = (_QWORD *)v23[1]; !*((_BYTE *)k + 25) && v23 == (_QWORD *)k[2]; k = (_QWORD *)k[1] )
          v23 = k;
      }
      else
      {
        k = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v24);
      }
      v23 = k;
    }
  }
  CWcmListener::_QueueEvent(this, 1LL, &GUID_NULL);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x65u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v28);
}
