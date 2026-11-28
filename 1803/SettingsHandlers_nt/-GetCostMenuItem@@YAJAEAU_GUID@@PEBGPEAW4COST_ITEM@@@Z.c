/*
 * XREFs of ?GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x180230924
 * Callers:
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800E6990 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 * Callees:
 *     LUAIsUserUACAdmin @ 0x1800122AC (LUAIsUserUACAdmin.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 *     ?GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x180230A4C (-GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 */

__int64 __fastcall GetCostMenuItem(struct _GUID *a1, const unsigned __int16 *a2, enum COST_ITEM *a3)
{
  int v6; // eax
  unsigned int NetworkCost; // ebx
  int v9; // [rsp+50h] [rbp+18h] BYREF
  int v10; // [rsp+54h] [rbp+1Ch]
  int v11; // [rsp+58h] [rbp+20h] BYREF

  *(_DWORD *)a3 = 0;
  v9 = 0;
  v11 = 1;
  RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&v9, 0LL);
  if ( v9 != 4 )
  {
    v6 = LUAIsUserUACAdmin(&v11);
    NetworkCost = v6;
    if ( v6 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_9ce77b1bf18d335c3f6ea444b07e49ab_Traceguids, v6);
      return NetworkCost;
    }
    if ( !v11 )
      return NetworkCost;
  }
  NetworkCost = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v9);
  if ( NetworkCost )
    goto LABEL_16;
  if ( v10 != 1 )
  {
    if ( v9 == 1 )
    {
      *(_DWORD *)a3 = 2;
      return NetworkCost;
    }
    if ( ((v9 - 2) & 0xFFFFFFFD) != 0 )
    {
      LOWORD(NetworkCost) = 13;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xDu, &WPP_9ce77b1bf18d335c3f6ea444b07e49ab_Traceguids, v9);
      return (unsigned __int16)NetworkCost | 0x80070000;
    }
    *(_DWORD *)a3 = 1;
LABEL_16:
    if ( (int)NetworkCost <= 0 )
      return NetworkCost;
    return (unsigned __int16)NetworkCost | 0x80070000;
  }
  return NetworkCost;
}
