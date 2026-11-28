/*
 * XREFs of ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C8F9C
 * Callers:
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801C8C30 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800DD1C8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x1801C4BEC (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D4C58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801D4CDC (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801D57BC (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801DAA0C (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DABF4 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSett_ea_1801DABF4.c)
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801DB170 (-SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustom.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_ModifierValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  TraceLoggingHProvider *v4; // rax
  TraceLoggingHProvider v5; // r10
  HSTRING v6; // rcx
  const unsigned __int16 *StringRawBuffer; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int TriggersById; // ebx
  __int64 v10; // rdx
  __int64 CustomActionItem_FromModifierKeyList; // rax
  __int64 v13; // xmm1_8
  __int128 v14; // xmm6
  __int128 *CustomActionItem_FromBaseKeyList; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v16; // rax
  struct Windows::Data::Input::RadialControllerActionTriggers *v17; // [rsp+38h] [rbp-29h] BYREF
  __int128 v18; // [rsp+48h] [rbp-19h] BYREF
  __int128 pData; // [rsp+58h] [rbp-9h] BYREF
  __int64 v20; // [rsp+68h] [rbp+7h]
  _BYTE v21[16]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v4 = (TraceLoggingHProvider *)wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                                  (__int64)this,
                                  (void (__cdecl *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v4[1] > 5u )
  {
    if ( TlgKeywordOn(v4[1], 0x200000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, L"left");
      TlgWrite(v5, &unk_1802E5E0C, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
  }
  v6 = (HSTRING)*((_QWORD *)this + 33);
  v17 = 0LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v6, 0LL);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  TriggersById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                   Instance,
                   StringRawBuffer,
                   *((_DWORD *)this + 68),
                   &v17);
  if ( TriggersById < 0 )
  {
    v10 = 140LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)TriggersById);
    return (unsigned int)TriggersById;
  }
  CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                           &pData,
                                           a2);
  v13 = *(_QWORD *)(CustomActionItem_FromModifierKeyList + 16);
  v14 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
  CustomActionItem_FromBaseKeyList = (__int128 *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                                                   &v18,
                                                   v17);
  pData = v14;
  v20 = v13;
  v18 = *CustomActionItem_FromBaseKeyList;
  TriggersById = SystemSettings::RadialControllerSettings::CustomActionUtilities::SetCustomActionVector(
                   &v18,
                   &pData,
                   v17);
  if ( TriggersById < 0 )
  {
    v10 = 145LL;
    goto LABEL_6;
  }
  v16 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v16);
  return 0LL;
}
