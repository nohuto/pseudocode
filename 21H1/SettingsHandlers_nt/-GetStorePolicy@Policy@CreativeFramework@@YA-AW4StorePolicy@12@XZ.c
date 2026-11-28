/*
 * XREFs of ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x18022014C
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180220054 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18011DAF4 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgRe.c)
 *     ?StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x18021F3BC (-StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ.c)
 *     ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x18021F504 (-Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180220458 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgRe.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 CreativeFramework::Policy::GetStorePolicy()
{
  unsigned int v0; // ebx
  HRESULT v1; // eax
  int v2; // edi
  int PolicyInt; // eax
  int pvData; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD pdwValue[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v8[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+78h] [rbp-90h]
  int *v10; // [rsp+80h] [rbp-88h]
  int *v11; // [rsp+88h] [rbp-80h]
  int v12; // [rsp+90h] [rbp-78h] BYREF
  char v13; // [rsp+94h] [rbp-74h]
  int v14; // [rsp+B8h] [rbp-50h] BYREF
  const char *v15; // [rsp+C0h] [rbp-48h]
  __int64 v16; // [rsp+C8h] [rbp-40h]
  char v17; // [rsp+D0h] [rbp-38h]
  __int64 v18; // [rsp+D8h] [rbp-30h]
  _BYTE v19[144]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v20; // [rsp+170h] [rbp+68h]
  __int128 v21; // [rsp+178h] [rbp+70h]
  __int64 v22; // [rsp+188h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v8[2] = v8;
  v8[1] = 0LL;
  v10 = &v14;
  v8[3] = 0LL;
  v11 = &v12;
  LODWORD(v9) = 0;
  v15 = "StorePolicyActivity";
  v12 = 0;
  v13 = 0;
  v17 = 0;
  v14 = 0;
  v16 = 0LL;
  v18 = 1LL;
  v20 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  v22 = 0LL;
  v21 = 0LL;
  v8[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::StartActivity((CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v8);
  pdwValue[0] = 0;
  v0 = 0;
  v1 = SLGetWindowsInformationDWORD(L"InstallAgent-AllowGPOForBlockingStore", pdwValue);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A4,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      (const char *)(unsigned int)v1);
  if ( pdwValue[0] )
  {
    pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Policies\\Microsoft\\WindowsStore",
           L"RemoveWindowsStore",
           0x10u,
           0LL,
           &pvData,
           &pcbData)
      && (pcbData = 4,
          RegGetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Policies\\Microsoft\\WindowsStore",
            L"RemoveWindowsStore",
            0x10u,
            0LL,
            &pvData,
            &pcbData))
      || pvData != 1 )
    {
      pcbData = 4;
      if ( !RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Policies\\Microsoft\\WindowsStore",
              L"DisableStoreApps",
              0x10u,
              0LL,
              &pvData,
              &pcbData)
        || (pcbData = 4,
            !RegGetValueW(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Policies\\Microsoft\\WindowsStore",
               L"DisableStoreApps",
               0x10u,
               0LL,
               &pvData,
               &pcbData)) )
      {
        if ( pvData == 1 )
          v0 = 1;
      }
    }
    else
    {
      v0 = 1;
    }
  }
  if ( v2 >= 0 )
  {
    if ( v0 != 1 )
    {
      pvData = 0;
      PolicyInt = PolicyManager_GetPolicyInt(L"ApplicationManagement", L"RequirePrivateStoreOnly", &pvData);
      if ( PolicyInt < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7F,
          (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
          (const char *)(unsigned int)PolicyInt);
      if ( pvData )
        v0 = 2;
    }
    if ( !v0 )
      v0 = 3;
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Stop(
    (CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v8,
    v2,
    v0);
  v8[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v8);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)v8);
  return v0;
}
