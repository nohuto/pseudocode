/*
 * XREFs of ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800E6990
 * Callers:
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x1800D8734 (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800E62DC (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800E68A4 (-GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x180230924 (-GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsMeteredConnection(int a1, struct _GUID *a2, _BYTE *a3)
{
  int CostMenuItem; // ebx
  int WlanNetworkProfileName; // eax
  int v8; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]

  v12 = -2LL;
  CostMenuItem = -2147024809;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  *a3 = 0;
  v8 = 0;
  if ( a1 == 2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    WlanNetworkProfileName = GetWlanNetworkProfileName(a2, &v9);
  }
  else
  {
    if ( a1 != 3 )
      goto LABEL_9;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    WlanNetworkProfileName = GetMbnNetworkProfileName(a2, &v9);
  }
  CostMenuItem = WlanNetworkProfileName;
  if ( WlanNetworkProfileName >= 0 )
  {
    CostMenuItem = GetCostMenuItem(a2, v9, (enum COST_ITEM *)&v8);
    if ( CostMenuItem >= 0 && v8 == 1 )
      *a3 = 1;
  }
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return (unsigned int)CostMenuItem;
}
