/*
 * XREFs of ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1801BA65C
 * Callers:
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA8CC (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18003DED8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801BB390 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801BB4B8 (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
        __int64 a1,
        void **a2)
{
  __int64 CustomActionItem_FromModifierKeyList; // rax
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  char *StringRawBuffer; // rax
  unsigned __int64 v11; // r8
  HSTRING *v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  WCHAR *v15; // rdx
  SystemSettings::DataModel *v16; // rbx
  HSTRING *v17; // r8
  int v18; // eax
  unsigned int v19; // ebx
  WCHAR *v20; // rdx
  SystemSettings::DataModel *v21[2]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v22; // [rsp+40h] [rbp-28h] BYREF
  SystemSettings::DataModel *v23; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF

  try
  {
    CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                             v21,
                                             a1);
    v22 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
    v23 = *(SystemSettings::DataModel **)(CustomActionItem_FromModifierKeyList + 16);
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v23, &string, v5);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      if ( *(_WORD *)StringRawBuffer )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( *(_WORD *)&StringRawBuffer[2 * v11] );
      }
      else
      {
        v11 = 0LL;
      }
      std::wstring::assign(a2, StringRawBuffer, v11);
      WindowsDeleteString(string);
      string = 0LL;
      v13 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_Concat",
              &string,
              v12);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::append(a2, v15);
        *(_OWORD *)v21 = *(_OWORD *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                                      &v22,
                                      a1);
        if ( HIDWORD(v21[0]) == 30 )
        {
          v16 = (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_HyphenDescription";
        }
        else if ( HIDWORD(v21[0]) == 31 )
        {
          v16 = (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_PlusDescription";
        }
        else
        {
          v16 = v21[1];
        }
        WindowsDeleteString(string);
        string = 0LL;
        v18 = SystemSettings::DataModel::GetResourceStringById(v16, &string, v17);
        v19 = v18;
        if ( v18 >= 0 )
        {
          v20 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
          std::wstring::append(a2, v20);
          WindowsDeleteString(string);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x54,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)v18);
          WindowsDeleteString(string);
          result = v19;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v13);
        WindowsDeleteString(string);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      result = v7;
    }
  }
  catch ( ... )
  {
    LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x59,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollerc"
                                 "ustomapptoolcollectionentry.cpp",
                        v8);
    return (unsigned int)string;
  }
  return result;
}
