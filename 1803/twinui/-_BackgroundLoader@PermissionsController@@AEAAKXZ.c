/*
 * XREFs of ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1803EFE34
 * Callers:
 *     ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x1803F0200 (-s_BackgroundLoader@PermissionsController@@CAKPEAX@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x180301BE0 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     CSafeElementProxy::InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___ @ 0x1803EF810 (CSafeElementProxy--InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_af7342adeedcdb9d4f4b628eefbf37d4___ @ 0x1803EF93C (CSafeElementProxy--InvokeAsync__lambda_af7342adeedcdb9d4f4b628eefbf37d4___.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1803F0494 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall PermissionsController::_BackgroundLoader(PermissionsController *this)
{
  unsigned int v2; // r15d
  struct HDCONTEXT__ *v3; // r8
  HRESULT v4; // r14d
  LPVOID v5; // rbx
  HRESULT v6; // eax
  int v7; // ebx
  struct HDCONTEXT__ *v8; // r8
  struct PermissionsProvider *v9; // rdi
  bool v10; // bl
  __int64 v11; // rcx
  int v12; // ebx
  unsigned int v14; // [rsp+48h] [rbp-9h] BYREF
  CapabilityUtils **v15; // [rsp+50h] [rbp-1h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+7h] BYREF
  struct ISettingsProvider *v17; // [rsp+60h] [rbp+Fh] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+17h] BYREF
  struct PermissionsProvider *v19; // [rsp+70h] [rbp+1Fh] BYREF
  struct PermissionsProvider *v20; // [rsp+78h] [rbp+27h] BYREF
  IID rclsid; // [rsp+80h] [rbp+2Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_PermissionsLoadItems_Start);
  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    v5 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64, _QWORD, CapabilityUtils ***))(*(_QWORD *)v5 + 40LL))(
           v5,
           1LL,
           &CATID_SettingsProviders,
           0xFFFFFFFFLL,
           0LL,
           &v15);
    if ( v4 >= 0
      && !(*((unsigned int (__fastcall **)(CapabilityUtils **, __int64, IID *, _QWORD))*v15 + 3))(
            v15,
            1LL,
            &rclsid,
            0LL) )
    {
      while ( 1 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v6 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_5fc0f146_1b06_44ca_a568_283acd690e00, (LPVOID *)&v17);
        v14 = 0;
        v7 = v6;
        if ( v6 < 0 )
          break;
        v7 = (*(__int64 (__fastcall **)(struct ISettingsProvider *, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v17 + 24LL))(
               v17,
               *(unsigned int *)(*((_QWORD *)this + 6) + 40LL),
               *(_QWORD *)(*((_QWORD *)this + 6) + 72LL),
               &v14);
        if ( v7 < 0 )
          break;
        if ( v14 )
        {
          v7 = PermissionsProvider::Create(v17, *((struct AppInfo **)this + 6), &rclsid, &v19);
          if ( v7 < 0 )
            break;
          v9 = v19;
          v20 = v19;
          v7 = CSafeElementProxy::InvokeAsync__lambda_af7342adeedcdb9d4f4b628eefbf37d4___(
                 (__int64)this,
                 (__int64 *)&v20,
                 v8);
          if ( v7 < 0 )
          {
            if ( v9 )
            {
              CoTaskMemFree(*((LPVOID *)v9 + 5));
              CoTaskMemFree(*((LPVOID *)v9 + 6));
              Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)v9 + 1);
              Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)v9);
              operator delete(v9);
            }
          }
          else
          {
            ++v2;
          }
        }
        if ( v7 < 0 )
          break;
LABEL_17:
        v10 = (*((unsigned int (__fastcall **)(CapabilityUtils **, __int64, IID *))*v15 + 3))(v15, 1LL, &rclsid) == 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        if ( !v10 )
          goto LABEL_18;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q(
          (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&Settings_PermissionsLoadItems_FailureInfo,
          v7);
      goto LABEL_17;
    }
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  v11 = *((_QWORD *)this + 6);
  v16 = 1;
  if ( *(_DWORD *)(v11 + 224) && (int)AppXGetPackageCapabilities(*(_QWORD *)(v11 + 176), &v16, &v15, &v14) >= 0 )
  {
    CapabilityUtils::CreateOrderedCapabilityDisplayList(
      *(unsigned __int16 **)(*((_QWORD *)this + 6) + 200LL),
      v15,
      v14,
      (__int64 *)this + 7);
    AppXFreeMemory(v15);
  }
  rclsid.Data1 = v16;
  *(_QWORD *)rclsid.Data4 = this;
  v12 = CSafeElementProxy::InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___(
          (__int64)this,
          (__int128 *)&rclsid,
          v3);
  if ( v4 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_PermissionsLoadItems_FailureInfo, v4);
  if ( v12 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_30;
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_PermissionsLoadItems_FailureInfo, v12);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_PermissionsLoadItems_Stop);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v2;
}
