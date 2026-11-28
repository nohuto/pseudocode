/*
 * XREFs of ?GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180124240
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18011F2A4 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgRe.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180120864 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180120B50 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_Tl.c)
 *     ?StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x180123BFC (-StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramewo.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x18017E500 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        struct IInspectable **a2)
{
  int ItemPath; // edi
  __int64 v5; // rcx
  LPVOID v6; // rcx
  struct IShellItem *v7; // rcx
  struct IShellItem *v8; // rcx
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  struct IShellItem *v11; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v13[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v14; // [rsp+88h] [rbp-80h]
  int *v15; // [rsp+90h] [rbp-78h]
  int *v16; // [rsp+98h] [rbp-70h]
  int v17; // [rsp+A0h] [rbp-68h] BYREF
  char v18; // [rsp+A4h] [rbp-64h]
  int v19; // [rsp+C8h] [rbp-40h] BYREF
  const char *v20; // [rsp+D0h] [rbp-38h]
  __int64 v21; // [rsp+D8h] [rbp-30h]
  char v22; // [rsp+E0h] [rbp-28h]
  __int64 v23; // [rsp+E8h] [rbp-20h]
  _BYTE v24[144]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v25; // [rsp+180h] [rbp+78h]
  __int128 v26; // [rsp+188h] [rbp+80h]
  __int64 v27; // [rsp+198h] [rbp+90h]

  pv[3] = (LPVOID)-2LL;
  *a2 = 0LL;
  v13[1] = 0LL;
  v13[2] = v13;
  v13[3] = 0LL;
  v14 = 0;
  v15 = &v19;
  v16 = &v17;
  v17 = 0;
  v18 = 0;
  v22 = 0;
  v19 = 0;
  v20 = "LockScreenSettingsPreviewActivity";
  v21 = 0LL;
  v23 = 1LL;
  v25 = 0LL;
  memset_0(v24, 0, sizeof(v24));
  v26 = 0LL;
  v27 = 0LL;
  v13[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::StartActivity((CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity *)v13);
  ItemPath = 0;
  if ( !*((_QWORD *)this + 34) )
  {
    ppv = 0LL;
    ItemPath = CoCreateInstance(&CLSID_LockScreenStore, 0LL, 1u, &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269, &ppv);
    if ( ItemPath >= 0 )
    {
      v5 = *((_QWORD *)this + 34);
      if ( v5 )
      {
        *((_QWORD *)this + 34) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      ItemPath = (**(__int64 (__fastcall ***)(LPVOID, GUID *, char *))ppv)(
                   ppv,
                   &GUID_378f250c_5918_47df_9e57_9b0601b9bd32,
                   (char *)this + 272);
    }
    v6 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  v11 = 0LL;
  if ( ItemPath >= 0 )
  {
    ItemPath = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem **, _QWORD, _QWORD))(**((_QWORD **)this + 34)
                                                                                               + 32LL))(
                 *((_QWORD *)this + 34),
                 0LL,
                 &v11,
                 0LL,
                 0LL);
    if ( ItemPath >= 0 )
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      ItemPath = GetItemPath(v7, v11, (unsigned __int16 **)pv);
      if ( ItemPath >= 0 )
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v13,
    ItemPath);
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  v13[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return (unsigned int)ItemPath;
}
