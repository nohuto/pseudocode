/*
 * XREFs of ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019CAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005D178 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180198D9C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A063C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801A1C68 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1801B9548 (-GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAE.c)
 *     ?GetRotateBaseKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1801B95FC (-GetRotateBaseKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV-$.c)
 *     ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801B97AC (-GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801B98EC (-GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@S.c)
 *     ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801B9A04 (-GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::GetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v7; // rbx
  struct IInspectable **v8; // r8
  int ResourceStringValue; // ebx
  __int64 v10; // rdx
  const WCHAR *v12; // rax
  struct IInspectable **v13; // r8
  const WCHAR *v14; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rsi
  char *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rbx
  const WCHAR *v19; // rax
  const WCHAR *v20; // rax
  const WCHAR *v21; // rax
  struct IInspectable **v22; // r8
  const WCHAR *v23; // rax
  const unsigned __int16 *v24; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v25; // rax
  const WCHAR *v26; // rax
  const unsigned __int16 *v27; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v28; // rax
  const WCHAR *v29; // rax
  struct IInspectable **v30; // r8
  const WCHAR *v31; // rax
  const unsigned __int16 *v32; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v33; // rax
  const WCHAR *v34; // rax
  const unsigned __int16 *v35; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v36; // rax
  const WCHAR *v37; // rax
  struct IInspectable **v38; // r8
  const WCHAR *v39; // rax
  const WCHAR *v40; // rax
  const unsigned __int16 *v41; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v42; // rax
  const WCHAR *v43; // rax
  const unsigned __int16 *v44; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v45; // rax
  struct Windows::Data::Input::RadialControllerActionTriggers *v46[2]; // [rsp+30h] [rbp-40h] BYREF
  void *v47[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v48; // [rsp+50h] [rbp-20h]
  unsigned __int64 v49; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v46[1] = (struct Windows::Data::Input::RadialControllerActionTriggers *)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"GlobalCustomTool_Title", -1, 0) == 2 )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_CustomAction",
                            (const unsigned __int16 *)a3,
                            v8);
    if ( ResourceStringValue < 0 )
    {
      v10 = 211LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return (unsigned int)ResourceStringValue;
    }
  }
  else
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"GlobalCustomTool_Description", -1, 0) == 2 )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_CustomAction_Description",
                              (const unsigned __int16 *)a3,
                              v13);
      if ( ResourceStringValue < 0 )
      {
        v10 = 216LL;
        goto LABEL_4;
      }
    }
    else
    {
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v14, -1, L"ToolName", -1, 0) == 2 )
      {
        Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        v16 = (char *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
        v49 = 7LL;
        v48 = 0LL;
        LOWORD(v47[0]) = 0;
        if ( *(_WORD *)v16 )
        {
          do
            ++v7;
          while ( *(_WORD *)&v16[2 * v7] );
        }
        else
        {
          v7 = 0LL;
        }
        std::wstring::assign(v47, v16, v7);
        v17 = *((int *)this + 68);
        v18 = 144 * v17
            + 40
            + *(_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                           (__int64 *)Instance + 36,
                           v47);
        if ( *(_QWORD *)(v18 + 24) >= 8uLL )
          v18 = *(_QWORD *)v18;
        if ( v49 >= 8 )
          operator delete(v47[0]);
        v49 = 7LL;
        v48 = 0LL;
        LOWORD(v47[0]) = 0;
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v18, a3);
        if ( ResourceStringValue < 0 )
        {
          v10 = 222LL;
          goto LABEL_4;
        }
      }
      else
      {
        v19 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v19, -1, L"Rotate_ModifierPossibleValues", -1, 0) == 2 )
        {
          ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues(a3);
          if ( ResourceStringValue < 0 )
          {
            v10 = 227LL;
            goto LABEL_4;
          }
        }
        else
        {
          v20 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v20, -1, L"Rotate_BasePossibleValues", -1, 0) == 2 )
          {
            ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_PossibleValues(a3);
            if ( ResourceStringValue < 0 )
            {
              v10 = 231LL;
              goto LABEL_4;
            }
          }
          else
          {
            v21 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v21, -1, L"RotateRight_Description", -1, 0) == 2 )
            {
              ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                      (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_TriggerOnRota"
                                                                    "teRight_Description",
                                      (const unsigned __int16 *)a3,
                                      v22);
              if ( ResourceStringValue < 0 )
              {
                v10 = 236LL;
                goto LABEL_4;
              }
            }
            else
            {
              v23 = WindowsGetStringRawBuffer(a2, 0LL);
              if ( CompareStringOrdinal(v23, -1, L"RotateRight_ModifierValue", -1, 0) == 2 )
              {
                v46[0] = 0LL;
                v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                v25 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                        v25,
                                        v24,
                                        *((_DWORD *)this + 68),
                                        v46);
                if ( ResourceStringValue < 0 )
                {
                  v10 = 241LL;
                  goto LABEL_4;
                }
                ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                                        (char *)v46[0] + 24,
                                        a3);
                if ( ResourceStringValue < 0 )
                {
                  v10 = 242LL;
                  goto LABEL_4;
                }
              }
              else
              {
                v26 = WindowsGetStringRawBuffer(a2, 0LL);
                if ( CompareStringOrdinal(v26, -1, L"RotateRight_BaseValue", -1, 0) == 2 )
                {
                  v46[0] = 0LL;
                  v27 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                  v28 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                  ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                          v28,
                                          v27,
                                          *((_DWORD *)this + 68),
                                          v46);
                  if ( ResourceStringValue < 0 )
                  {
                    v10 = 247LL;
                    goto LABEL_4;
                  }
                  ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                                          (char *)v46[0] + 24,
                                          a3);
                  if ( ResourceStringValue < 0 )
                  {
                    v10 = 248LL;
                    goto LABEL_4;
                  }
                }
                else
                {
                  v29 = WindowsGetStringRawBuffer(a2, 0LL);
                  if ( CompareStringOrdinal(v29, -1, L"RotateLeft_Description", -1, 0) == 2 )
                  {
                    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_Trigger"
                                                                          "OnRotateLeft_Description",
                                            (const unsigned __int16 *)a3,
                                            v30);
                    if ( ResourceStringValue < 0 )
                    {
                      v10 = 253LL;
                      goto LABEL_4;
                    }
                  }
                  else
                  {
                    v31 = WindowsGetStringRawBuffer(a2, 0LL);
                    if ( CompareStringOrdinal(v31, -1, L"RotateLeft_ModifierValue", -1, 0) == 2 )
                    {
                      v46[0] = 0LL;
                      v32 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                      v33 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                      ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                              v33,
                                              v32,
                                              *((_DWORD *)this + 68),
                                              v46);
                      if ( ResourceStringValue < 0 )
                      {
                        v10 = 258LL;
                        goto LABEL_4;
                      }
                      ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                                              v46[0],
                                              a3);
                      if ( ResourceStringValue < 0 )
                      {
                        v10 = 259LL;
                        goto LABEL_4;
                      }
                    }
                    else
                    {
                      v34 = WindowsGetStringRawBuffer(a2, 0LL);
                      if ( CompareStringOrdinal(v34, -1, L"RotateLeft_BaseValue", -1, 0) == 2 )
                      {
                        v46[0] = 0LL;
                        v35 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                        v36 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                        ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                                v36,
                                                v35,
                                                *((_DWORD *)this + 68),
                                                v46);
                        if ( ResourceStringValue < 0 )
                        {
                          v10 = 264LL;
                          goto LABEL_4;
                        }
                        ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                                                v46[0],
                                                a3);
                        if ( ResourceStringValue < 0 )
                        {
                          v10 = 265LL;
                          goto LABEL_4;
                        }
                      }
                      else
                      {
                        v37 = WindowsGetStringRawBuffer(a2, 0LL);
                        if ( CompareStringOrdinal(v37, -1, L"TriggerOnClick_Description", -1, 0) == 2 )
                        {
                          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                                  (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_T"
                                                                                "riggerOnClick_Description",
                                                  (const unsigned __int16 *)a3,
                                                  v38);
                          if ( ResourceStringValue < 0 )
                          {
                            v10 = 270LL;
                            goto LABEL_4;
                          }
                        }
                        else
                        {
                          v39 = WindowsGetStringRawBuffer(a2, 0LL);
                          if ( CompareStringOrdinal(v39, -1, L"Click_BasePossibleValues", -1, 0) == 2 )
                          {
                            ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(a3);
                            if ( ResourceStringValue < 0 )
                            {
                              v10 = 274LL;
                              goto LABEL_4;
                            }
                          }
                          else
                          {
                            v40 = WindowsGetStringRawBuffer(a2, 0LL);
                            if ( CompareStringOrdinal(v40, -1, L"Click_ModifierValue", -1, 0) == 2 )
                            {
                              v46[0] = 0LL;
                              v41 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                              v42 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                              ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                                      v42,
                                                      v41,
                                                      *((_DWORD *)this + 68),
                                                      v46);
                              if ( ResourceStringValue < 0 )
                              {
                                v10 = 279LL;
                                goto LABEL_4;
                              }
                              ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                                                      (char *)v46[0] + 48,
                                                      a3);
                              if ( ResourceStringValue < 0 )
                              {
                                v10 = 280LL;
                                goto LABEL_4;
                              }
                            }
                            else
                            {
                              v43 = WindowsGetStringRawBuffer(a2, 0LL);
                              if ( CompareStringOrdinal(v43, -1, L"Click_BaseValue", -1, 0) == 2 )
                              {
                                v46[0] = 0LL;
                                v44 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                                v45 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                                ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                                        v45,
                                                        v44,
                                                        *((_DWORD *)this + 68),
                                                        v46);
                                if ( ResourceStringValue < 0 )
                                {
                                  v10 = 285LL;
                                  goto LABEL_4;
                                }
                                ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                                                        (char *)v46[0] + 48,
                                                        a3);
                                if ( ResourceStringValue < 0 )
                                {
                                  v10 = 286LL;
                                  goto LABEL_4;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
