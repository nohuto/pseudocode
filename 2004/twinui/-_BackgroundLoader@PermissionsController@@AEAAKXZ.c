/*
 * XREFs of ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x180422F1C
 * Callers:
 *     ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x180423300 (-s_BackgroundLoader@PermissionsController@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x180357624 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___ @ 0x1804228AC (CSafeElementProxy--InvokeAsync__lambda_547110194625afb30e1346eed892b91c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x1804229DC (CSafeElementProxy--InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x180423680 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1804236EC (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall PermissionsController::_BackgroundLoader(PermissionsController *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // r15d
  struct HDCONTEXT__ *v5; // r8
  HRESULT v6; // r14d
  LPVOID v7; // rbx
  HRESULT v8; // eax
  int v9; // ebx
  struct HDCONTEXT__ *v10; // r8
  PermissionsProvider *v11; // rsi
  unsigned int v12; // edx
  bool v13; // bl
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // r8
  unsigned int v18; // [rsp+40h] [rbp-19h] BYREF
  CapabilityUtils **v19; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-9h] BYREF
  struct ISettingsProvider *v21; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  PermissionsProvider *v23; // [rsp+68h] [rbp+Fh] BYREF
  PermissionsProvider *v24; // [rsp+70h] [rbp+17h] BYREF
  IID rclsid; // [rsp+78h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rclsid);
  v4 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v6 >= 0 )
  {
    v19 = 0LL;
    v7 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64, _QWORD, CapabilityUtils ***))(*(_QWORD *)v7 + 40LL))(
           v7,
           1LL,
           &CATID_SettingsProviders,
           0xFFFFFFFFLL,
           0LL,
           &v19);
    if ( v6 >= 0
      && !(*((unsigned int (__fastcall **)(CapabilityUtils **, __int64, IID *, _QWORD))*v19 + 3))(
            v19,
            1LL,
            &rclsid,
            0LL) )
    {
      while ( 1 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        v8 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_5fc0f146_1b06_44ca_a568_283acd690e00, (LPVOID *)&v21);
        v18 = 0;
        v9 = v8;
        if ( v8 < 0 )
          break;
        v9 = (*(__int64 (__fastcall **)(struct ISettingsProvider *, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v21 + 24LL))(
               v21,
               *(unsigned int *)(*((_QWORD *)this + 6) + 40LL),
               *(_QWORD *)(*((_QWORD *)this + 6) + 72LL),
               &v18);
        if ( v9 < 0 )
          break;
        if ( v18 )
        {
          v9 = PermissionsProvider::Create(v21, *((struct AppInfo **)this + 6), &rclsid, &v23);
          if ( v9 < 0 )
            break;
          v11 = v23;
          v24 = v23;
          v9 = CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___(
                 (__int64)this,
                 (__int64 *)&v24,
                 v10);
          if ( v9 < 0 )
          {
            if ( v11 )
              PermissionsProvider::`scalar deleting destructor'(v11, v12);
          }
          else
          {
            ++v4;
          }
        }
        if ( v9 < 0 )
          break;
LABEL_17:
        v13 = (*((unsigned int (__fastcall **)(CapabilityUtils **, __int64, IID *, _QWORD))*v19 + 3))(
                v19,
                1LL,
                &rclsid,
                0LL) == 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        if ( !v13 )
          goto LABEL_18;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Settings_PermissionsLoadItems_FailureInfo,
          (unsigned int)v9);
      goto LABEL_17;
    }
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  v14 = *((_QWORD *)this + 6);
  v20 = 1;
  if ( *(_DWORD *)(v14 + 224) && (int)AppXGetPackageCapabilities(*(_QWORD *)(v14 + 176), &v20, &v19, &v18) >= 0 )
  {
    CapabilityUtils::CreateOrderedCapabilityDisplayList(
      *(unsigned __int16 **)(*((_QWORD *)this + 6) + 200LL),
      v19,
      v18,
      (__int64 *)this + 7);
    AppXFreeMemory(v19);
  }
  rclsid.Data1 = v20;
  *(_QWORD *)rclsid.Data4 = this;
  v15 = CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___(
          (__int64)this,
          (__int128 *)&rclsid,
          v5);
  if ( v6 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_FailureInfo,
      (unsigned int)v6);
  if ( v15 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_30;
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_FailureInfo,
      (unsigned int)v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_Stop,
      v16,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rclsid);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
