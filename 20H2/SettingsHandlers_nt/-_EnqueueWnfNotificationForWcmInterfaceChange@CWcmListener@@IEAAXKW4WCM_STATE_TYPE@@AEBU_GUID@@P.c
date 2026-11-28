/*
 * XREFs of ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801F2798
 * Callers:
 *     ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801F26A0 (-s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D2904 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801D2930 (WPP_SF_D.c)
 *     WPP_SF__guid_ @ 0x1801F0220 (WPP_SF__guid_.c)
 *     ??$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@?$_List_buy@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAPEAU?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@1@PEAU21@0AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@Z @ 0x1801F4AB4 (--$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@-$_List_buy@UWNF_NOTIFICATI.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180238C9C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180239878 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange(
        __int64 a1,
        int a2,
        int a3,
        __int128 *a4,
        const void *a5,
        unsigned int cb)
{
  void *v8; // rax
  void *v9; // r15
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  signed int LastError; // eax
  unsigned int v17; // r9d
  int v18; // eax
  _DWORD v21[2]; // [rsp+68h] [rbp-70h] BYREF
  __int128 v22; // [rsp+70h] [rbp-68h]
  __int64 v23; // [rsp+80h] [rbp-58h]
  unsigned int v24; // [rsp+88h] [rbp-50h]

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Du, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  v8 = CoTaskMemAlloc(cb);
  v9 = v8;
  if ( v8 )
  {
    memcpy_0(v8, a5, cb);
    v21[0] = a2;
    v21[1] = a3;
    v22 = *a4;
    v23 = 0LL;
    v24 = cb;
    v11 = (_RTL_CRITICAL_SECTION *)(a1 + 80);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
    try
    {
      v13 = *(_QWORD *)(a1 + 120);
      v14 = std::_List_buy<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::_Buynode<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE const &>(
              v12,
              v13,
              *(_QWORD *)(v13 + 8),
              v21);
      v15 = *(_QWORD *)(a1 + 128);
      if ( v15 == 0x492492492492491LL )
        std::_Xlength_error("list<T> too long");
      *(_QWORD *)(a1 + 128) = v15 + 1;
      *(_QWORD *)(v13 + 8) = v14;
      **(_QWORD **)(v14 + 8) = v14;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL) + 40LL) = v9;
      if ( !*(_BYTE *)(a1 + 136) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
        if ( (unsigned int)SHQueueUserWorkItem(
                             CWcmListener::s_WnfNotificationDeliveryThread,
                             a1,
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             16) )
        {
          *(_BYTE *)(a1 + 136) = 1;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
          LastError = GetLastError();
          v17 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v17 = LastError;
          v10 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) == 0 )
            goto LABEL_33;
          WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Fu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v17);
        }
      }
      v10 = WPP_GLOBAL_Control;
    }
    catch ( ... )
    {
      v18 = wil::ResultFromCaughtException((wil *)v10);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x50u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v18);
      v11 = (_RTL_CRITICAL_SECTION *)(a1 + 80);
      v10 = WPP_GLOBAL_Control;
    }
LABEL_33:
    if ( !v11 )
      goto LABEL_22;
    LeaveCriticalSection(v11);
    goto LABEL_21;
  }
  v10 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x4Eu,
      &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
      (__int64)a4);
LABEL_21:
    v10 = WPP_GLOBAL_Control;
  }
LABEL_22:
  if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && (*(_BYTE *)(v10 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v10 + 16), 0x51u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
}
