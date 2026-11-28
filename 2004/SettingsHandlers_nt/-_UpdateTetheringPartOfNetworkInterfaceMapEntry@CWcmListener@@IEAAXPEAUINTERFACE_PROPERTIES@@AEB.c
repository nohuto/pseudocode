/*
 * XREFs of ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801F02A8
 * Callers:
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801F1510 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     WPP_SF__guid_ @ 0x1801EE0E0 (WPP_SF__guid_.c)
 *     WPP_SF_c @ 0x1801EE338 (WPP_SF_c.c)
 *     WPP_SF_ddd @ 0x1801EE388 (WPP_SF_ddd.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801F18A0 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 */

void __fastcall CWcmListener::_UpdateTetheringPartOfNetworkInterfaceMapEntry(
        CWcmListener *this,
        struct INTERFACE_PROPERTIES *a2,
        const struct _TETHERING_AP_NOTIFICATION_DATA *a3)
{
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  char v13; // di
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-18h]
  int v16; // [rsp+28h] [rbp-10h]

  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF__guid_(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x42u,
        &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
        (__int64)a3 + 24);
      v6 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
    {
      v16 = *((_DWORD *)a3 + 4);
      v15 = *((_DWORD *)a3 + 2);
      WPP_SF_ddd(*(_QWORD *)(v6 + 16), (__int64)a2, (__int64)a3, *(_DWORD *)a3, v15, v16);
    }
  }
  v7 = *(_DWORD *)a3;
  v8 = *((_DWORD *)a2 + 16);
  v9 = *((_QWORD *)a2 + 9);
  v10 = *((_QWORD *)a2 + 10);
  *((_DWORD *)a2 + 16) = *(_DWORD *)a3;
  v11 = *((_QWORD *)a3 + 1);
  *((_QWORD *)a2 + 9) = v11;
  v12 = *((_QWORD *)a3 + 2);
  *((_QWORD *)a2 + 10) = v12;
  v13 = v8 != v7 || v9 != v11 || v10 != v12;
  v14 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_c(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v12, v11, v13);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v13 )
  {
    CWcmListener::_QueueEvent(this, 4LL, (char *)a3 + 24);
    v14 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v14 + 16), 0x45u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
}
