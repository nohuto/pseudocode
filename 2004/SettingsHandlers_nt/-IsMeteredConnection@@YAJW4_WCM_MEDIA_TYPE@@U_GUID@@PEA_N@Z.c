/*
 * XREFs of ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800AD050
 * Callers:
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x18009C244 (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800ACAC8 (-GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800ACD40 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     WPP_SF_D @ 0x1801D0A10 (WPP_SF_D.c)
 *     ?GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x1801F2F60 (-GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsMeteredConnection(int a1, struct _GUID *a2, _BYTE *a3)
{
  signed int v5; // ebx
  unsigned __int16 *v6; // rdi
  int WlanNetworkProfileName; // eax
  int v8; // r14d
  int NetworkCost; // esi
  unsigned __int16 *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  _DWORD v14[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]

  v15 = -2LL;
  v5 = -2147024809;
  v6 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  *a3 = 0;
  if ( a1 == 2 )
  {
    v12 = -1LL;
    v13 = -1LL;
    WlanNetworkProfileName = GetWlanNetworkProfileName(a2, &v11);
  }
  else
  {
    if ( a1 != 3 )
      goto LABEL_20;
    v12 = -1LL;
    v13 = -1LL;
    WlanNetworkProfileName = GetMbnNetworkProfileName(a2, &v11);
  }
  v5 = WlanNetworkProfileName;
  v6 = v11;
  if ( WlanNetworkProfileName >= 0 )
  {
    v8 = 0;
    NetworkCost = GetNetworkCost(a2, v11, (struct _WCM_CONNECTION_COST_DATA *)v14);
    if ( !NetworkCost && v14[1] != 1 )
    {
      if ( (v14[0] & 1) != 0 )
      {
        v8 = 2;
      }
      else if ( (v14[0] & 6) != 0 )
      {
        v8 = 1;
      }
      else
      {
        NetworkCost = 13;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
          WPP_SF_D(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            13LL,
            &WPP_7361d4db311f3f17092727298c0730e6_Traceguids,
            v14[0],
            v11);
      }
    }
    v5 = (unsigned __int16)NetworkCost | 0x80070000;
    if ( NetworkCost <= 0 )
      v5 = NetworkCost;
    if ( v5 >= 0 && v8 == 1 )
      *a3 = 1;
  }
LABEL_20:
  if ( v6 )
    CoTaskMemFree(v6);
  return (unsigned int)v5;
}
