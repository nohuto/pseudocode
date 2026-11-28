/*
 * XREFs of ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180127C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010475C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010B434 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B924 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1801268A4 (-StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801285D0 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180128CD0 (-_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspe.c)
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x18012A730 (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N@Z @ 0x18012B2C4 (--$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801354C0 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::GetNamedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const WCHAR *v7; // rax
  signed int Value_PossibleFeedValues; // eax
  const WCHAR *v9; // rax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v10; // r8
  char v11; // bl
  __int64 v12; // rdx
  signed int PVStatics; // edi
  const WCHAR *v14; // rax
  _QWORD *v15; // rsi
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, struct IInspectable **); // rcx
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, struct IInspectable **); // r12
  __int64 v21; // rbx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v22; // r8
  __int64 v23; // rcx
  const WCHAR *v24; // rax
  SystemSettings::Personalization::CSlideshowSourceManager *v25; // rcx
  __int64 v27; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v29; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h]
  char v32[24]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v33[4]; // [rsp+88h] [rbp-80h] BYREF
  int v34; // [rsp+A8h] [rbp-60h]
  int *v35; // [rsp+B0h] [rbp-58h]
  int *v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+C0h] [rbp-48h] BYREF
  char v38; // [rsp+C4h] [rbp-44h]
  int v39; // [rsp+E8h] [rbp-20h] BYREF
  const char *v40; // [rsp+F0h] [rbp-18h]
  __int64 v41; // [rsp+F8h] [rbp-10h]
  char v42; // [rsp+100h] [rbp-8h]
  __int64 v43; // [rsp+108h] [rbp+0h]
  char v44[144]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v45; // [rsp+1A0h] [rbp+98h]
  __int128 v46; // [rsp+1A8h] [rbp+A0h]
  __int64 v47; // [rsp+1B8h] [rbp+B0h]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v31 = -2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v33[1] = 0LL;
  v33[2] = v33;
  v33[3] = 0LL;
  v34 = 0;
  v35 = &v39;
  v36 = &v37;
  v37 = 0;
  v38 = 0;
  v42 = 0;
  v39 = 0;
  v40 = "SlideshowSourceManagerGetNamedValue";
  v41 = 0LL;
  v43 = 1LL;
  v45 = 0LL;
  memset_0(v44, 0, sizeof(v44));
  v46 = 0LL;
  v47 = 0LL;
  v33[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v33,
    StringRawBuffer);
  *a3 = 0LL;
  v7 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"FeedList_PossibleValues", -1, 0) == 2 )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
                                 this,
                                 a3);
LABEL_24:
    PVStatics = Value_PossibleFeedValues;
    goto LABEL_26;
  }
  v9 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v9, -1, L"FeedList_IsApplicable", -1, 0) == 2 )
  {
    LOBYTE(v27) = byte_180395504;
    v29 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)&v30,
                       (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       v10);
    ThemeSettingsTelemetry::LockScreenSlideshowFeedListApplicable<_GUID,bool>(&v29, &v27);
    v11 = byte_180395504;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v12) = v11 != 0,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v12,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v14 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v14, -1, L"FolderPicker", -1, 0) == 2 )
    {
      *a3 = 0LL;
      v15 = (_QWORD *)((char *)this + 240);
      if ( *((_QWORD *)this + 30) )
        goto LABEL_20;
      v16 = (__int64 *)Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolderPicker,>(&v29);
      v17 = 0LL;
      if ( &v28 != v16 )
      {
        v17 = *v16;
        *v16 = 0LL;
      }
      v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v15;
      *v15 = v17;
      if ( v18 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **)))(*v18)[2])(v18);
      v19 = v29;
      if ( (_QWORD)v29 )
      {
        *(_QWORD *)&v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v15;
      PVStatics = *v15 == 0LL ? 0x8007000E : 0;
      if ( *v15 )
      {
        v28 = 0LL;
        (**v20)(v20, &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e, (struct IInspectable **)&v28);
        v21 = v28;
        v30 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v32,
                           (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                           v22);
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 56LL))(v21, &v30);
        v23 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        if ( v20 )
LABEL_20:
          PVStatics = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v15)(
                        *v15,
                        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                        a3);
      }
    }
    else
    {
      v24 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v24, -1, L"FolderList", -1, 0) == 2 )
      {
        Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderList(
                                     v25,
                                     a3);
        goto LABEL_24;
      }
      PVStatics = -2147024809;
    }
  }
LABEL_26:
  if ( PVStatics >= 0 )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v33,
      0);
    PVStatics = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x227,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)PVStatics);
  }
  v33[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v33);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v33);
  return (unsigned int)PVStatics;
}
