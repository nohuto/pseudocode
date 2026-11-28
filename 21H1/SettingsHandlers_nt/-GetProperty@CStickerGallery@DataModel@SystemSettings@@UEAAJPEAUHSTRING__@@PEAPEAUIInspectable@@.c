/*
 * XREFs of ?GetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C3610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C51A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CStickerGallery::GetProperty(
        SystemSettings::DataModel::CStickerGallery *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned int v7; // r8d
  int PVStatics; // ebx
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  unsigned int v12; // r8d
  const WCHAR *v13; // rax
  char v14; // si
  __int64 v15; // rdx
  const WCHAR *v16; // rax
  _BYTE v17[8]; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v20; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsVisible", -1, 0) == 2 )
  {
    v7 = `wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v21 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl,
                         v17);
      v7 = v21;
    }
    LODWORD(v20) = 0;
    BYTE4(v20) = 0;
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_180398BF0,
      0xC64842u,
      (v7 >> 8) & 1,
      (v7 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v20,
      0,
      3);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        0LL,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v9 = 535LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
  }
  else
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"Value", -1, 0) == 2 )
    {
      v12 = `wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v20 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl,
                           v18);
        v12 = v20;
      }
      LODWORD(v21) = 0;
      BYTE4(v21) = 0;
      wil_details_FeatureReporting_ReportUsageToService(
        (signed __int32 *)&unk_180398BF0,
        0xC64842u,
        (v12 >> 8) & 1,
        (v12 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v21,
        0,
        3);
    }
    else
    {
      v13 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v13, -1, L"IsDeleteEnabled", -1, 0) == 2 )
      {
        v14 = *((_BYTE *)this + 248);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v15) = v14,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v15,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics < 0 )
        {
          v9 = 543LL;
          goto LABEL_9;
        }
      }
      else
      {
        v16 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v16, -1, L"SelectedItemIndex", -1, 0) == 2 && (_DWORD)qword_1803931C8 )
        {
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              0LL,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
          if ( PVStatics < 0 )
          {
            v9 = 550LL;
            goto LABEL_9;
          }
        }
      }
    }
  }
  return 0LL;
}
