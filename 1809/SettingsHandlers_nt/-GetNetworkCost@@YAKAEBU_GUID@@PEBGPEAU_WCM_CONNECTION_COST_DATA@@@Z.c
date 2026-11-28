/*
 * XREFs of ?GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x180079B4C
 * Callers:
 *     ?GetCostMenuItem@@YAJAEBU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x180079AB0 (-GetCostMenuItem@@YAJAEBU_GUID@@PEBGPEAW4COST_ITEM@@@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x180079C64 (-InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800174D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800B6C00 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x18023027C (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetNetworkCost(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        struct _WCM_CONNECTION_COST_DATA *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  HINSTANCE v10; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-20h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v11[1] = -2LL;
  v10 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    &v10,
    0LL);
  v6 = LoadWcmApi(&v10);
  if ( !v6 )
  {
    v6 = ((__int64 (__fastcall *)(const struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int *, _QWORD *))qword_1803E9FE8)(
           a1,
           a2,
           4LL,
           0LL,
           &v12,
           v11);
    if ( v6
      || ((v7 = v11[0], v12 != 8)
        ? (v6 = 13)
        : (v8 = *(_QWORD *)v11[0], *(_QWORD *)a3 = *(_QWORD *)v11[0], *(_DWORD *)a3 = (unsigned __int8)v8),
          ((void (__fastcall *)(__int64))qword_1803EA008)(v7),
          v6) )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 12LL, &WPP_2877a60636743b02a1fa02bbe0e7d567_Traceguids, v6);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>(&v10);
  return v6;
}
