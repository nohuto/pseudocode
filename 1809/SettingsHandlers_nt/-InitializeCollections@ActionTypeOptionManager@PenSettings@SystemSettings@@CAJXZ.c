/*
 * XREFs of ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x1801C5814
 * Callers:
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801C5010 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopScreenClipping@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800591E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopScreenClipping@@@wil@@CAX_NW4.c)
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x1801C6110 (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801C619C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CAX_N.c)
 *     ?push_back@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAX$$QEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@Z @ 0x1801C6CD8 (-push_back@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UPen.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::PenSettings::ActionTypeOptionManager::InitializeCollections(void)
{
  bool IsOneNoteInstalled; // di
  __int64 v1; // r8
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r8
  const char *v24; // r9
  int v26; // [rsp+28h] [rbp-30h] BYREF
  const wchar_t *v27; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  IsOneNoteInstalled = SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled();
  v2 = 0;
  if ( !SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized )
  {
    SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized = 1;
    v26 = 1;
    v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
    try
    {
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v26,
        v1);
      wil::Feature<__WilFeatureTraits_Feature_DesktopScreenClipping>::ReportUsageToService(v4, v3, v5);
      v26 = 8;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_ScreenSnipping";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v26,
        v6);
      v26 = 5;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v26,
        v7);
      v26 = 0;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNote";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v26,
        v8);
      v26 = 3;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v26,
        v9);
      v26 = 2;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v26,
        v10);
      v26 = 1;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v26,
        v11);
      v26 = 5;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v26,
        v12);
      v26 = 0;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteScreenShot";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v26,
        v13);
      v26 = 3;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v26,
        v14);
      v26 = 2;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v26,
        v15);
      v26 = 1;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v26,
        v16);
      v26 = 5;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v26,
        v17);
      v26 = 0;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Cortana";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v26,
        v18);
      v26 = 3;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v26,
        v19);
      v26 = 2;
      v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v26,
        v20);
      if ( IsOneNoteInstalled )
      {
        v26 = 6;
        v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktop";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
          &v26,
          v22);
        v26 = 6;
        v27 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktopScreenShot";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
          &v26,
          v23);
      }
      wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::ReportUsageToService(v21);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             199LL,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                             v24);
    }
  }
  return v2;
}
