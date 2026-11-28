/*
 * XREFs of ?GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x180092788
 * Callers:
 *     ?GetCostMenuItem@@YAJAEBU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x1800926EC (-GetCostMenuItem@@YAJAEBU_GUID@@PEBGPEAW4COST_ITEM@@@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x1800928B0 (-InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18002B68C (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x1801E3E8C (WPP_SF_D.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x180201E6C (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetNetworkCost(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        struct _WCM_CONNECTION_COST_DATA *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  HMODULE hLibModule; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-20h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v10[1] = -2LL;
  hLibModule = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    &hLibModule,
    0LL);
  v6 = LoadWcmApi(&hLibModule);
  if ( !v6 )
  {
    v6 = ((__int64 (__fastcall *)(const struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int *, _QWORD *))qword_18036E8C8)(
           a1,
           a2,
           4LL,
           0LL,
           &v11,
           v10);
    if ( v6
      || ((v7 = v10[0], v11 != 8)
        ? (v6 = 13)
        : (*(_QWORD *)a3 = *(_QWORD *)v10[0], *(_DWORD *)a3 = (unsigned __int8)*(_DWORD *)a3),
          ((void (__fastcall *)(__int64))qword_18036E8E8)(v7),
          v6) )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 12LL, &WPP_2877a60636743b02a1fa02bbe0e7d567_Traceguids, v6);
    }
  }
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return v6;
}
