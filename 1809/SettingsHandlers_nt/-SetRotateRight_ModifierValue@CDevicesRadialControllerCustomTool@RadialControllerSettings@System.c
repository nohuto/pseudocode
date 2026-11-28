/*
 * XREFs of ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F4984
 * Callers:
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801F4390 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SettingsToolCustomizeModifier@AEAY05$$CBG@InputDialTelemetry@InputDial@@SAXAEAY05$$CBG@Z @ 0x1801F13FC (--$SettingsToolCustomizeModifier@AEAY05$$CBG@InputDialTelemetry@InputDial@@SAXAEAY05$$CBG@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180200AB8 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x180200B3C (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x180201C34 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802072CC (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1802074B4 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSett_ea_1802074B4.c)
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180207A58 (-SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustom.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_ModifierValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  HSTRING v4; // rcx
  const unsigned __int16 *StringRawBuffer; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int TriggersById; // ebx
  __int64 v8; // rdx
  __int64 CustomActionItem_FromModifierKeyList; // rax
  __int64 v11; // xmm1_8
  __int128 v12; // xmm6
  __int128 *CustomActionItem_FromBaseKeyList; // rax
  __int64 v14; // r10
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v15; // rax
  __int128 v16; // [rsp+20h] [rbp-40h] BYREF
  __int128 v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  struct Windows::Data::Input::RadialControllerActionTriggers *v20; // [rsp+70h] [rbp+10h] BYREF

  InputDial::InputDialTelemetry::SettingsToolCustomizeModifier<unsigned short const (&)[6]>(L"right");
  v4 = (HSTRING)*((_QWORD *)this + 33);
  v20 = 0LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v4, 0LL);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  TriggersById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                   Instance,
                   StringRawBuffer,
                   *((_DWORD *)this + 68),
                   &v20);
  if ( TriggersById < 0 )
  {
    v8 = 126LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)TriggersById);
    return (unsigned int)TriggersById;
  }
  CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                           &v17,
                                           a2);
  v11 = *(_QWORD *)(CustomActionItem_FromModifierKeyList + 16);
  v12 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
  CustomActionItem_FromBaseKeyList = (__int128 *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                                                   &v16,
                                                   (char *)v20 + 24);
  v17 = v12;
  v18 = v11;
  v16 = *CustomActionItem_FromBaseKeyList;
  TriggersById = SystemSettings::RadialControllerSettings::CustomActionUtilities::SetCustomActionVector(
                   &v16,
                   &v17,
                   v14 + 24);
  if ( TriggersById < 0 )
  {
    v8 = 131LL;
    goto LABEL_3;
  }
  v15 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v15);
  return 0LL;
}
