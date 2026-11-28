/*
 * XREFs of ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x1801996E4
 * Callers:
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180198EBC (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x180016EE0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     ?IsWhiteboardInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x18006D7A0 (-IsWhiteboardInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x18019A000 (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18019A074 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CAX_N.c)
 *     ?push_back@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAX$$QEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@Z @ 0x18019ABE8 (-push_back@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UPen.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::PenSettings::ActionTypeOptionManager::InitializeCollections(void)
{
  bool IsOneNoteInstalled; // si
  bool IsWhiteboardInstalled; // di
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v4; // r8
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
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r8
  const char *v22; // r9
  int v24; // [rsp+28h] [rbp-30h] BYREF
  const wchar_t *v25; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  IsOneNoteInstalled = SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled();
  IsWhiteboardInstalled = SystemSettings::PenSettings::ActionTypeOptionManager::IsWhiteboardInstalled();
  v3 = 0;
  if ( !SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized )
  {
    SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized = 1;
    v24 = 1;
    v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
    try
    {
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v24,
        v2);
      if ( wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled() && IsWhiteboardInstalled )
      {
        v24 = 9;
        v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Whiteboard";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
          &v24,
          v4);
      }
      v24 = 8;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_ScreenSnipping";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v24,
        v4);
      v24 = 5;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v24,
        v5);
      v24 = 0;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNote";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v24,
        v6);
      v24 = 3;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v24,
        v7);
      v24 = 2;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v24,
        v8);
      v24 = 1;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v24,
        v9);
      v24 = 5;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v24,
        v10);
      v24 = 0;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteScreenShot";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v24,
        v11);
      v24 = 3;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v24,
        v12);
      v24 = 2;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v24,
        v13);
      v24 = 1;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v24,
        v14);
      v24 = 5;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v24,
        v15);
      v24 = 0;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Cortana";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v24,
        v16);
      v24 = 3;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v24,
        v17);
      v24 = 2;
      v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v24,
        v18);
      if ( IsOneNoteInstalled )
      {
        v24 = 6;
        v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktop";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
          &v24,
          v20);
        v24 = 6;
        v25 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktopScreenShot";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
          &v24,
          v21);
      }
      wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::ReportUsageToService(v19);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xCB,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                             v22);
    }
  }
  return v3;
}
