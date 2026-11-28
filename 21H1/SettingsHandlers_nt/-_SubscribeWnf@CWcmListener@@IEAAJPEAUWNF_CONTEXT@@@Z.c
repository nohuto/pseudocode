/*
 * XREFs of ?_SubscribeWnf@CWcmListener@@IEAAJPEAUWNF_CONTEXT@@@Z @ 0x1801EEACC
 * Callers:
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x1801ECE20 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801ED6B8 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1801EDBC0 (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROP.c)
 * Callees:
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 *     WPP_SF_L_guid_qDDD @ 0x1801EC738 (WPP_SF_L_guid_qDDD.c)
 */

__int64 __fastcall CWcmListener::_SubscribeWnf(CWcmListener *this, struct WNF_CONTEXT *a2, __int64 a3)
{
  __int64 v4; // r10
  NTSTATUS v5; // edi
  NTSTATUS v6; // eax
  signed int v7; // ecx
  __int64 result; // rax
  __int64 SerializationGroup; // [rsp+30h] [rbp-28h]
  ULONG SerializationGroupa; // [rsp+30h] [rbp-28h]
  __int64 Flags; // [rsp+38h] [rbp-20h]
  ULONG Flagsa; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+40h] [rbp-18h]

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    v14 = *((_DWORD *)a2 + 12);
    Flagsa = *((_DWORD *)a2 + 11);
    SerializationGroupa = *((_DWORD *)a2 + 10);
    WPP_SF_L_guid_qDDD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x46u,
      (__int64)a2 + 12,
      *((_DWORD *)a2 + 2),
      (__int64)a2 + 12,
      *((_QWORD *)a2 + 4),
      SerializationGroupa,
      Flagsa,
      v14);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 0;
  if ( !a2 )
    goto LABEL_13;
  if ( !*((_QWORD *)a2 + 4) )
  {
    *((_DWORD *)a2 + 10) = 0;
    v6 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)a2 + 4,
           *(WNF_STATE_NAME *)((char *)a2 + 44),
           0,
           CWcmListener::s_WcmInterfaceChangeCallback,
           a2,
           0LL,
           0,
           0);
    v5 = v6;
    v4 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_16;
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) == 0 )
      goto LABEL_13;
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x47u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v6);
    goto LABEL_12;
  }
  if ( (_UNKNOWN *)v4 == &WPP_GLOBAL_Control )
    goto LABEL_16;
  if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(v4 + 16), 0x48u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
LABEL_12:
    v4 = WPP_GLOBAL_Control;
  }
LABEL_13:
  if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
  {
    LODWORD(v13) = *((_DWORD *)a2 + 12);
    LODWORD(Flags) = *((_DWORD *)a2 + 11);
    LODWORD(SerializationGroup) = *((_DWORD *)a2 + 10);
    WPP_SF_L_guid_qDDD(
      *(_QWORD *)(v4 + 16),
      0x49u,
      a3,
      *((_DWORD *)a2 + 2),
      (__int64)a2 + 12,
      *((_QWORD *)a2 + 4),
      SerializationGroup,
      Flags,
      v13);
  }
LABEL_16:
  v7 = RtlNtStatusToDosError(v5);
  result = (unsigned __int16)v7 | 0x80070000;
  if ( v7 <= 0 )
    return (unsigned int)v7;
  return result;
}
