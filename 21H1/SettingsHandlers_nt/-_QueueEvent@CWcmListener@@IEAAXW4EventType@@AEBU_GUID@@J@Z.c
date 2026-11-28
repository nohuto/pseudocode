/*
 * XREFs of ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801EFF90
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801ED6B8 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1801EDD2C (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801EE40C (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801EE998 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEB.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1801EF45C (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801EF900 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x1801EFA58 (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801EFC00 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 *     ??$_Buynode@AEBUWCM_LISTENER_EVENT@@@?$_List_buy@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@1@PEAU21@0AEBUWCM_LISTENER_EVENT@@@Z @ 0x1801F1024 (--$_Buynode@AEBUWCM_LISTENER_EVENT@@@-$_List_buy@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180234CFC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_QueueEvent(__int64 a1, int a2, __int128 *a3, int a4)
{
  __int64 v4; // rbx
  signed int v5; // esi
  _RTL_CRITICAL_SECTION *v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rax
  wil *v11; // rcx
  signed int LastError; // eax
  __int64 v13; // rax
  _QWORD **v14; // rdx
  int v15; // eax
  signed int v17; // [rsp+40h] [rbp-78h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+48h] [rbp-70h]
  int v22; // [rsp+68h] [rbp-50h] BYREF
  __int128 v23; // [rsp+6Ch] [rbp-4Ch]
  int v24; // [rsp+7Ch] [rbp-3Ch]

  v4 = a1;
  v5 = 0;
  v22 = a2;
  v23 = *a3;
  v24 = a4;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 144);
  v18 = (_RTL_CRITICAL_SECTION *)(a1 + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 144));
  if ( !*(_BYTE *)(v4 + 224) )
  {
    ResetEvent(*(HANDLE *)(v4 + 216));
    try
    {
      v8 = *(_QWORD *)(v4 + 200);
      v9 = std::_List_buy<WCM_LISTENER_EVENT>::_Buynode<WCM_LISTENER_EVENT const &>(v7, v8, *(_QWORD *)(v8 + 8), &v22);
      v10 = *(_QWORD *)(v4 + 208);
      v11 = (wil *)(0x666666666666665LL - v10);
      if ( v10 == 0x666666666666665LL )
        std::_Xlength_error("list<T> too long");
      *(_QWORD *)(v4 + 208) = v10 + 1;
      *(_QWORD *)(v8 + 8) = v9;
      **(_QWORD **)(v9 + 8) = v9;
      if ( !*(_BYTE *)(v4 + 225) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
        if ( (unsigned int)SHQueueUserWorkItem(CWcmListener::s_ProcessEvent, v4, 0LL, 0LL, 0LL, 0LL, 16) )
        {
          *(_BYTE *)(v4 + 225) = 1;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
          LastError = GetLastError();
          v5 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v5 = LastError;
          v13 = *(_QWORD *)(v4 + 200);
          v14 = *(_QWORD ***)(v13 + 8);
          if ( v14 != (_QWORD **)v13 )
          {
            *v14[1] = *v14;
            (*v14)[1] = v14[1];
            operator delete(v14);
            --*(_QWORD *)(v4 + 208);
          }
          v11 = (wil *)WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            WPP_SF_D(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x7Au,
              &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
              v5);
        }
      }
    }
    catch ( ... )
    {
      v15 = wil::ResultFromCaughtException(v11);
      v17 = v15;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x7Bu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v15);
      v5 = v17;
      v6 = v18;
      v4 = a1;
    }
    if ( v5 < 0 && !*(_QWORD *)(v4 + 208) )
      SetEvent(*(HANDLE *)(v4 + 216));
  }
  if ( v6 )
    LeaveCriticalSection(v6);
}
