/*
 * XREFs of ?GetCostMenuItem@@YAJAEBU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x180092CE8
 * Callers:
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x18011062C (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x180092D84 (-GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 */

__int64 __fastcall GetCostMenuItem(const struct _GUID *a1, const unsigned __int16 *a2, enum COST_ITEM *a3)
{
  unsigned int NetworkCost; // ebx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF
  int v7; // [rsp+44h] [rbp+1Ch]

  *(_DWORD *)a3 = 0;
  NetworkCost = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v6);
  if ( NetworkCost )
    goto LABEL_10;
  if ( v7 != 1 )
  {
    if ( (v6 & 1) != 0 )
    {
      *(_DWORD *)a3 = 2;
      return NetworkCost;
    }
    if ( (v6 & 6) != 0 )
    {
      *(_DWORD *)a3 = 1;
      return NetworkCost;
    }
    NetworkCost = 13;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      return (unsigned __int16)NetworkCost | 0x80070000;
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 13LL, &WPP_2877a60636743b02a1fa02bbe0e7d567_Traceguids, v6);
LABEL_10:
    if ( (int)NetworkCost <= 0 )
      return NetworkCost;
    return (unsigned __int16)NetworkCost | 0x80070000;
  }
  return NetworkCost;
}
