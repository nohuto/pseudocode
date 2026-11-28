/*
 * XREFs of ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18019E9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18004B8E0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJV?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@PEAH@Z @ 0x18019ECA0 (-GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@System.c)
 *     ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z @ 0x18019EE18 (-DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJP.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A063C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801A19F4 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x1801A1DF0 (-SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1801A5C9C (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::SetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // edx
  int ToolIdFromSettingItem; // eax
  __int64 v13; // rdx
  const unsigned __int16 *v14; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  const unsigned __int16 *v16; // rax
  volatile signed __int32 *v17; // rcx
  __int64 v18; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v20; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v21; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v22; // rax
  volatile signed __int32 *v23; // rcx
  __int64 v24; // rcx
  int *v25; // [rsp+38h] [rbp-19h] BYREF
  volatile signed __int32 *v26; // [rsp+40h] [rbp-11h] BYREF
  __int64 v27; // [rsp+48h] [rbp-9h] BYREF
  int v28; // [rsp+50h] [rbp-1h] BYREF
  int v29; // [rsp+58h] [rbp+7h] BYREF
  __int128 v30; // [rsp+60h] [rbp+Fh]
  __int128 v31; // [rsp+70h] [rbp+1Fh]
  __int64 v32; // [rsp+80h] [rbp+2Fh]
  char v33; // [rsp+88h] [rbp+37h]
  int v34; // [rsp+8Ch] [rbp+3Bh]
  __int64 v35; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  unsigned int v37; // [rsp+D0h] [rbp+7Fh] BYREF

  v35 = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) != 2 )
    return 0LL;
  v27 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v27);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 96LL))(v27, &v37);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 635LL;
      goto LABEL_6;
    }
    v11 = v37;
    *((_DWORD *)this + 61) = v37;
    v26 = 0LL;
    ToolIdFromSettingItem = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                              *((_QWORD *)this + 35),
                              v11,
                              &v26);
    v9 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v13 = 640LL;
      goto LABEL_17;
    }
    v25 = (int *)v26;
    if ( v26 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::GetToolIdFromSettingItem(
                              &v25,
                              &v28);
    v9 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v13 = 644LL;
      goto LABEL_17;
    }
    v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
                              Instance,
                              v14,
                              *((_DWORD *)this + 60),
                              v28);
    v9 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v13 = 646LL;
      goto LABEL_17;
    }
    v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::DeDupeList(
                              v16,
                              *((_DWORD *)this + 60));
    v9 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v13 = 647LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ToolIdFromSettingItem);
      v17 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      goto LABEL_19;
    }
    v20 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v20);
    v21 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0;
    v34 = 0;
    v29 = 7;
    v25 = &v29;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      v21,
      &v25);
    v22 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0;
    v34 = 0;
    v29 = 6;
    v25 = &v29;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      v22,
      &v25);
    v23 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    return 0LL;
  }
  v10 = 633LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)v8);
LABEL_19:
  v18 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v9;
}
