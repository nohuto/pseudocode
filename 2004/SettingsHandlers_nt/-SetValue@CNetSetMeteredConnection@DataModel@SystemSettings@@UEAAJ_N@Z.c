/*
 * XREFs of ?SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18009C120
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800ACAC8 (-GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800ACD40 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x1801F3070 (-InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::SetValue(
        SystemSettings::DataModel::CNetSetMeteredConnection *this,
        unsigned __int8 a2)
{
  int v4; // ecx
  int v5; // ebx
  unsigned __int16 *v6; // rdi
  int v7; // esi
  int WlanNetworkProfileName; // eax
  GUID pInterfaceGuid; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h]

  pInterfaceGuid = (GUID)*((_OWORD *)this + 14);
  v4 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
  v5 = -2147024809;
  v6 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v7 = a2 ^ 1;
  if ( v4 == 2 )
  {
    v12 = -1LL;
    v13 = -1LL;
    WlanNetworkProfileName = GetWlanNetworkProfileName(&pInterfaceGuid, &v11);
  }
  else
  {
    if ( v4 != 3 )
      goto LABEL_7;
    v12 = -1LL;
    v13 = -1LL;
    WlanNetworkProfileName = GetMbnNetworkProfileName(&pInterfaceGuid, &v11);
  }
  v5 = WlanNetworkProfileName;
  v6 = v11;
  if ( WlanNetworkProfileName >= 0 )
    v5 = InvokeCostMenuItem(&pInterfaceGuid, v11, (unsigned int)(v7 + 1));
LABEL_7:
  if ( v6 )
    CoTaskMemFree(v6);
  if ( v5 >= 0 )
    *((_BYTE *)this + 211) = a2;
  return (unsigned int)v5;
}
