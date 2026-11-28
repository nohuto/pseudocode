/*
 * XREFs of ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x18015B5EC
 * Callers:
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x18015BBB8 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015BE50 (-GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015C4E0 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 *     ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x18015D68C (-SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV-$ComPtr@U.c)
 *     ?GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015D910 (-GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18015A668 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@w.c)
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x18015BAB4 (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?IsWhiteboardInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x18015BB58 (-IsWhiteboardInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?push_back@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAX$$QEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@Z @ 0x18015DD54 (-push_back@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UPen.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18015F4D4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::PenSettings::ActionTypeOptionManager::InitializeCollections(void)
{
  bool IsOneNoteInstalled; // si
  bool IsWhiteboardInstalled; // di
  unsigned int v2; // ebx
  unsigned int v3; // r8d
  unsigned int v4; // r8d
  const char *v5; // r9
  int v7; // [rsp+50h] [rbp-188h] BYREF
  const wchar_t *v8; // [rsp+58h] [rbp-180h]
  int v9; // [rsp+60h] [rbp-178h] BYREF
  const wchar_t *v10; // [rsp+68h] [rbp-170h]
  int v11; // [rsp+70h] [rbp-168h] BYREF
  const wchar_t *v12; // [rsp+78h] [rbp-160h]
  int v13; // [rsp+80h] [rbp-158h] BYREF
  const wchar_t *v14; // [rsp+88h] [rbp-150h]
  int v15; // [rsp+90h] [rbp-148h] BYREF
  const wchar_t *v16; // [rsp+98h] [rbp-140h]
  int v17; // [rsp+A0h] [rbp-138h] BYREF
  const wchar_t *v18; // [rsp+A8h] [rbp-130h]
  int v19; // [rsp+B0h] [rbp-128h] BYREF
  const wchar_t *v20; // [rsp+B8h] [rbp-120h]
  int v21; // [rsp+C0h] [rbp-118h] BYREF
  const wchar_t *v22; // [rsp+C8h] [rbp-110h]
  int v23; // [rsp+D0h] [rbp-108h] BYREF
  const wchar_t *v24; // [rsp+D8h] [rbp-100h]
  int v25; // [rsp+E0h] [rbp-F8h] BYREF
  const wchar_t *v26; // [rsp+E8h] [rbp-F0h]
  int v27; // [rsp+F0h] [rbp-E8h] BYREF
  const wchar_t *v28; // [rsp+F8h] [rbp-E0h]
  int v29; // [rsp+100h] [rbp-D8h] BYREF
  const wchar_t *v30; // [rsp+108h] [rbp-D0h]
  int v31; // [rsp+110h] [rbp-C8h] BYREF
  const wchar_t *v32; // [rsp+118h] [rbp-C0h]
  int v33; // [rsp+120h] [rbp-B8h] BYREF
  const wchar_t *v34; // [rsp+128h] [rbp-B0h]
  int v35; // [rsp+130h] [rbp-A8h] BYREF
  const wchar_t *v36; // [rsp+138h] [rbp-A0h]
  int v37; // [rsp+140h] [rbp-98h] BYREF
  const wchar_t *v38; // [rsp+148h] [rbp-90h]
  int v39; // [rsp+150h] [rbp-88h] BYREF
  const wchar_t *v40; // [rsp+158h] [rbp-80h]
  int v41; // [rsp+160h] [rbp-78h] BYREF
  const wchar_t *v42; // [rsp+168h] [rbp-70h]
  __int64 v43; // [rsp+170h] [rbp-68h]
  _BYTE v44[8]; // [rsp+178h] [rbp-60h] BYREF
  wil::details::in1diag3 *v45; // [rsp+180h] [rbp-58h]
  const char *v46; // [rsp+188h] [rbp-50h]
  __int64 v47; // [rsp+190h] [rbp-48h]
  __int16 v48; // [rsp+198h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]
  __int64 v50; // [rsp+1E0h] [rbp+8h]
  __int64 v51; // [rsp+1E8h] [rbp+10h] BYREF
  int v52; // [rsp+1F0h] [rbp+18h] BYREF
  __int16 v53; // [rsp+1F4h] [rbp+1Ch]
  signed __int32 v54; // [rsp+1F8h] [rbp+20h] BYREF

  v43 = -2LL;
  IsOneNoteInstalled = SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled();
  IsWhiteboardInstalled = SystemSettings::PenSettings::ActionTypeOptionManager::IsWhiteboardInstalled();
  v2 = 0;
  if ( !SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized )
  {
    SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized = 1;
    try
    {
      ((void (*)(void))std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back)();
      v3 = `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v50 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::GetCachedFeatureEnabledState(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
                           &v54);
        v3 = v50;
      }
      BYTE4(v50) = 3;
      LODWORD(v51) = 0;
      WORD2(v51) = WORD2(v50);
      wil_details_FeatureReporting_ReportUsageToService(
        (signed __int32 *)&unk_1803A23C0,
        0x137BF98u,
        (v3 >> 8) & 1,
        (v3 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v51,
        1,
        3);
      if ( IsWhiteboardInstalled )
      {
        v7 = 9;
        v8 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Whiteboard";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
          &v7);
      }
      v9 = 8;
      v10 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_ScreenSnipping";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v9);
      v11 = 5;
      v12 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v11);
      v13 = 0;
      v14 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNote";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v13);
      v15 = 3;
      v16 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v15);
      v17 = 2;
      v18 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v17);
      v19 = 1;
      v20 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v19);
      v21 = 5;
      v22 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v21);
      v23 = 0;
      v24 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteScreenShot";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v23);
      v25 = 3;
      v26 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v25);
      v27 = 2;
      v28 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v27);
      v29 = 1;
      v30 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v29);
      v31 = 5;
      v32 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v31);
      v33 = 0;
      v34 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Cortana";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v33);
      v35 = 3;
      v36 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v35);
      v37 = 2;
      v38 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v37);
      if ( IsOneNoteInstalled )
      {
        v39 = 6;
        v40 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktop";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
          &v39);
        v41 = 6;
        v42 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktopScreenShot";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
          &v41);
      }
      v45 = retaddr;
      v46 = "shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp";
      v47 = 0LL;
      v48 = 184;
      v4 = `wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v51 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::GetImpl'::`2'::impl,
                           v44);
        v4 = v51;
      }
      LODWORD(v51) = 0;
      BYTE4(v51) = 0;
      v52 = 0;
      v53 = WORD2(v51);
      wil_details_FeatureReporting_ReportUsageToService(
        (signed __int32 *)&unk_1803A2D20,
        0xA78AE9u,
        (v4 >> 8) & 1,
        (v4 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v52,
        0,
        3);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xC0,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                             v5);
    }
  }
  return v2;
}
