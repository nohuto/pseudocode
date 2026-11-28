/*
 * XREFs of ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801EFE54
 * Callers:
 *     ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801ED2B0 (-GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801ED550 (-LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall CWcmListener::_GetWcmInterfaceProperty(
        CWcmListener *this,
        const struct _GUID *a2,
        struct INTERFACE_PROPERTIES *a3,
        struct _GUID *a4)
{
  char *v7; // r8
  int v8; // esi

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x78u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  memset_0(a4, 0, 0x248uLL);
  v7 = (char *)&pszDefault;
  if ( *((_QWORD *)a3 + 2) )
    v7 = (char *)*((_QWORD *)a3 + 2);
  v8 = StringCchCopyW((char *)&a4[1].Data4[6], 260LL, v7);
  if ( v8 >= 0 )
  {
    *a4 = *a2;
    a4[1].Data1 = *((_DWORD *)a3 + 2);
    *(_DWORD *)&a4[1].Data2 = *(_DWORD *)a3;
    *(_DWORD *)a4[1].Data4 = *((_DWORD *)a3 + 1);
    a4[1].Data4[4] = *((_BYTE *)a3 + 12);
    a4[1].Data4[5] = *((_BYTE *)a3 + 13);
    *(_DWORD *)a4[34].Data4 = *((_DWORD *)a3 + 14);
    a4[34].Data4[4] = *((_BYTE *)a3 + 60);
    a4[34].Data4[5] = *((_BYTE *)a3 + 61);
    a4[34].Data4[6] = *((_BYTE *)a3 + 14);
    a4[35].Data1 = *((_DWORD *)a3 + 16);
    *(_QWORD *)a4[35].Data4 = *((_QWORD *)a3 + 9);
    *(_QWORD *)&a4[36].Data1 = *((_QWORD *)a3 + 10);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x79u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v8);
  return (unsigned int)v8;
}
