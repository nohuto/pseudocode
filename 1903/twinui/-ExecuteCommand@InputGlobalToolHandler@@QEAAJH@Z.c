/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180299D9C
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802854EC (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x18029763C (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x18029A2A4 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18029A498 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x18029AA34 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x18029AAD8 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x18029B2E0 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x18029B974 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18029BA08 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18029BD50 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x18029C0C0 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x18029C18C (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x18029C300 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x18029C6C4 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::ExecuteCommand(InputGlobalToolHandler *this, int rotationDelta)
{
  InputDialCommon::InputDialMenuGlobalTool activeTool; // r10d
  std::wstring *p_appId; // rcx
  HRESULT v6; // ebx
  unsigned int v7; // edx
  std::wstring *Ptr; // rcx
  HRESULT GlobalToolActions; // eax
  unsigned int v10; // edx
  HRESULT v12; // eax
  unsigned int v13; // esi
  int v14; // esi
  std::wstring *v15; // rcx
  HRESULT PerAppCustomActionFromSettingsData; // eax
  unsigned int v17; // edi
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int16 v21; // dx
  HRESULT v22; // eax
  InputGlobalToolHandler *v23; // rcx
  unsigned __int16 v24; // ax
  HRESULT v25; // eax
  unsigned int v26; // edx
  __int64 v27; // rcx
  unsigned __int16 v28; // dx
  HRESULT v29; // eax
  std::vector<Windows::Data::Input::RadialControllerTool> customTools; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  bool found; // [rsp+60h] [rbp+10h] BYREF

  activeTool = this->_activeTool;
  if ( activeTool <= NextPreviousTrack )
  {
    switch ( activeTool )
    {
      case NextPreviousTrack:
        v6 = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (rotationDelta <= 0) + 11, 0);
        if ( v6 < 0 )
        {
          v7 = 510;
          goto LABEL_12;
        }
        return 0LL;
      case Volume:
        v12 = InputGlobalToolHandler::_ChangeVolume(rotationDelta);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x1F0u,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            v12);
          return v13;
        }
        v6 = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (rotationDelta > 0) + 9, 0);
        if ( v6 < 0 )
        {
          v7 = 501;
          goto LABEL_12;
        }
        return 0LL;
      case Scroll:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1E8u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          -2147418113);
        return 0LL;
    }
    if ( activeTool != Zoom )
    {
      if ( activeTool == Brightness )
      {
        v6 = InputGlobalToolHandler::_ChangeBrightness(this, rotationDelta);
        if ( v6 < 0 )
        {
          v7 = 518;
          goto LABEL_12;
        }
        return 0LL;
      }
      if ( activeTool == UndoRedo )
      {
        p_appId = &this->_appId;
        if ( p_appId->_Myres >= 8 )
          p_appId = (std::wstring *)p_appId->_Bx._Ptr;
        v6 = InputGlobalToolHandler::_UndoRedo(p_appId->_Bx._Buf, rotationDelta);
        if ( v6 < 0 )
        {
          v7 = 492;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v7,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            v6);
          return (unsigned int)v6;
        }
        return 0LL;
      }
      goto LABEL_38;
    }
    memset(&customTools, 0, sizeof(customTools));
    Ptr = &this->_appId;
    if ( Ptr->_Myres >= 8 )
      Ptr = (std::wstring *)Ptr->_Bx._Ptr;
    GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(
                          Ptr->_Bx._Buf,
                          activeTool,
                          &found,
                          rotationDelta > 0,
                          (std::vector<int> *)&customTools);
    v6 = GlobalToolActions;
    if ( GlobalToolActions < 0 )
    {
      v10 = 470;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        GlobalToolActions);
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&customTools);
      return (unsigned int)v6;
    }
    if ( ((char *)customTools._Mylast - (char *)customTools._Myfirst) >> 2 )
    {
      GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((const std::vector<int> *)&customTools);
      v6 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v10 = 475;
        goto LABEL_22;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1E0u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        -2147418113);
    }
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&customTools);
    return 0LL;
  }
  switch ( activeTool )
  {
    case NavigateNextPage:
      if ( !rotationDelta )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x169u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          -2147024809);
        __debugbreak();
      }
      v28 = 39;
      if ( rotationDelta <= 0 )
        v28 = 37;
      v29 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x12u, v28);
      v6 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x16Au,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          v29);
        v7 = 522;
        goto LABEL_12;
      }
      return 0LL;
    case CustomAction:
      v27 = 32LL;
      if ( rotationDelta <= 0 )
        v27 = 56LL;
      v6 = InputGlobalToolHandler::_ExecuteCustomAction((const std::vector<int> *)((char *)this + v27));
      if ( v6 < 0 )
      {
        v7 = 526;
        goto LABEL_12;
      }
      return 0LL;
    case AppSwitch:
      if ( !rotationDelta )
      {
        v6 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x43Fu,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          -2147024809);
        goto LABEL_75;
      }
      if ( InputGlobalToolHandler::IsTaskViewVisible(this) )
      {
        v24 = 39;
        if ( rotationDelta <= 0 )
          v24 = 37;
        v25 = InputGlobalToolHandler::_SendKeyboardVirtualKey(v24);
        v6 = v25;
        if ( v25 < 0 )
        {
          v26 = 1090;
LABEL_70:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v26,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            v25);
          goto LABEL_74;
        }
      }
      else
      {
        v25 = InputGlobalToolHandler::_AppSwitch(v23, 1);
        v6 = v25;
        if ( v25 < 0 )
        {
          v26 = 1094;
          goto LABEL_70;
        }
      }
      v6 = 0;
LABEL_74:
      if ( v6 >= 0 )
        return 0LL;
LABEL_75:
      v7 = 530;
      goto LABEL_12;
    case Accessibility:
      if ( !rotationDelta )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x120u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          -2147024809);
        __debugbreak();
      }
      if ( !InputGlobalToolHandler::IsNarratorOn() )
        goto LABEL_60;
      v21 = 39;
      if ( rotationDelta <= 0 )
        v21 = 37;
      v22 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, v21);
      v6 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x126u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          v22);
      else
LABEL_60:
        v6 = 0;
      if ( v6 < 0 )
      {
        v7 = 514;
        goto LABEL_12;
      }
      return 0LL;
  }
LABEL_38:
  v14 = activeTool - 256;
  if ( (unsigned int)(activeTool - 256) > 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x22Bu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      -2147024809);
    __debugbreak();
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x21Cu,
    "ExecuteCommand: customToolIndex=%d",
    activeTool - 256);
  found = 0;
  memset(&customTools, 0, sizeof(customTools));
  v15 = &this->_appId;
  if ( this->_appId._Myres >= 8 )
    v15 = (std::wstring *)v15->_Bx._Ptr;
  PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                         v15->_Bx._Buf,
                                         &this->_appCustomActions,
                                         &found,
                                         &customTools);
  v17 = PerAppCustomActionFromSettingsData;
  if ( PerAppCustomActionFromSettingsData >= 0 )
  {
    if ( found && v14 < (int)(customTools._Mylast - customTools._Myfirst) )
    {
      v19 = 144LL * v14;
      v20 = rotationDelta <= 0 ? v19 + 72 : v19 + 96;
      PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction((const std::vector<int> *)((char *)customTools._Myfirst + v20));
      v17 = PerAppCustomActionFromSettingsData;
      if ( PerAppCustomActionFromSettingsData < 0 )
      {
        v18 = 550;
        goto LABEL_50;
      }
    }
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&customTools);
    return 0LL;
  }
  v18 = 544;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    PerAppCustomActionFromSettingsData);
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&customTools);
  return v17;
}
