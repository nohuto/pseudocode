/*
 * XREFs of ?InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x180079C64
 * Callers:
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800F3F9C (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800174D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ?GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x180079B4C (-GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800B6C00 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x18023027C (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InvokeCostMenuItem(const struct _GUID *a1, const unsigned __int16 *a2, int a3)
{
  unsigned int WcmApi; // ebx
  int v7; // edi
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-1Ch]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  HINSTANCE v15[2]; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+98h] [rbp+38h] BYREF

  v15[1] = (HINSTANCE)-2LL;
  v15[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    v15,
    0LL);
  WcmApi = LoadWcmApi(v15);
  if ( WcmApi )
    goto LABEL_29;
  v7 = (a3 == 1) + 1;
  WcmApi = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v12);
  if ( WcmApi )
    goto LABEL_29;
  if ( v7 == v12 )
    goto LABEL_31;
  v8 = 0;
  switch ( v13 )
  {
    case 0u:
      goto LABEL_12;
    case 1u:
      LOWORD(WcmApi) = 5;
LABEL_30:
      WcmApi = (unsigned __int16)WcmApi | 0x80070000;
      goto LABEL_31;
    case 2u:
      break;
    case 3u:
LABEL_12:
      v8 = v7;
      break;
    default:
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          WcmApi + 14,
          &WPP_2877a60636743b02a1fa02bbe0e7d567_Traceguids,
          v13);
      break;
  }
  v16 = 1;
  WcmApi = ((__int64 (__fastcall *)(__int64, _QWORD, int *, __int64 *))qword_1803E9FF8)(1LL, 0LL, &v16, &v14);
  if ( !WcmApi )
  {
    v12 = v8;
    WcmApi = ((__int64 (__fastcall *)(__int64, const struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int, int *))qword_1803E9FF0)(
               v14,
               a1,
               a2,
               260LL,
               0LL,
               8,
               &v12);
    if ( WcmApi )
    {
      v9 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_25;
      v10 = 16LL;
    }
    else
    {
      WcmApi = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v12);
      if ( WcmApi )
        goto LABEL_25;
      if ( v7 == v12 )
        goto LABEL_25;
      v13 = 2;
      v12 = v7;
      WcmApi = ((__int64 (__fastcall *)(__int64, const struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int, int *))qword_1803E9FF0)(
                 v14,
                 a1,
                 a2,
                 260LL,
                 0LL,
                 8,
                 &v12);
      if ( !WcmApi )
        goto LABEL_25;
      v9 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_25;
      v10 = 15LL;
    }
    WPP_SF_D(*(_QWORD *)(v9 + 16), v10, &WPP_2877a60636743b02a1fa02bbe0e7d567_Traceguids, WcmApi);
LABEL_25:
    ((void (__fastcall *)(__int64, _QWORD))qword_1803EA000)(v14, 0LL);
    goto LABEL_29;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 17LL, &WPP_2877a60636743b02a1fa02bbe0e7d567_Traceguids, WcmApi);
LABEL_29:
  if ( (int)WcmApi > 0 )
    goto LABEL_30;
LABEL_31:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>(v15);
  return WcmApi;
}
