/*
 * XREFs of ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180299A58
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802846E0 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x18029763C (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x18029A2A4 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18029A498 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x18029B2E0 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18029BD50 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x18029C0C0 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x18029C300 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x18029C4AC (-_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::ExecuteClickCommand(InputGlobalToolHandler *this)
{
  InputDialCommon::InputDialMenuGlobalTool activeTool; // r10d
  HRESULT GlobalToolActions; // ebx
  unsigned int v4; // edx
  std::wstring *p_appId; // rcx
  unsigned int v7; // edx
  HRESULT v8; // eax
  unsigned int v9; // edi
  int v10; // edi
  std::wstring *Ptr; // rcx
  HRESULT PerAppCustomActionFromSettingsData; // eax
  unsigned int v13; // edx
  HRESULT v14; // eax
  std::vector<Windows::Data::Input::RadialControllerTool> customTools; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  bool found; // [rsp+60h] [rbp+10h] BYREF

  activeTool = this->_activeTool;
  if ( activeTool > NextPreviousTrack )
  {
    switch ( activeTool )
    {
      case NavigateNextPage:
        return 0LL;
      case CustomAction:
        GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(&this->_clickVKs);
        if ( GlobalToolActions < 0 )
        {
          v4 = 604;
          goto LABEL_14;
        }
        return 0LL;
      case AppSwitch:
        GlobalToolActions = InputGlobalToolHandler::_AppSwitch(this, 0);
        if ( GlobalToolActions < 0 )
        {
          v4 = 615;
          goto LABEL_14;
        }
        return 0LL;
      case Accessibility:
        v14 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, 0xDu);
        GlobalToolActions = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x12Fu,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            v14);
          v4 = 600;
          goto LABEL_14;
        }
        return 0LL;
    }
    goto LABEL_33;
  }
  if ( activeTool == NextPreviousTrack )
  {
    GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController(this, 0xEu, 1);
    if ( GlobalToolActions < 0 )
    {
      v4 = 596;
      goto LABEL_14;
    }
    return 0LL;
  }
  if ( activeTool )
  {
    switch ( activeTool )
    {
      case Scroll:
        v7 = 587;
        break;
      case Zoom:
        found = 0;
        p_appId = &this->_appId;
        if ( p_appId->_Myres >= 8 )
          p_appId = (std::wstring *)p_appId->_Bx._Ptr;
        GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(p_appId->_Bx._Buf, activeTool, &found, 0, 0LL);
        if ( GlobalToolActions < 0 )
        {
          v4 = 571;
          goto LABEL_14;
        }
        if ( found )
        {
          GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 0x30u);
          if ( GlobalToolActions < 0 )
          {
            v4 = 575;
            goto LABEL_14;
          }
          return 0LL;
        }
        v7 = 580;
        break;
      case Brightness:
        return 0LL;
      case UndoRedo:
        GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 0x5Au);
        if ( GlobalToolActions < 0 )
        {
          v4 = 611;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v4,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            GlobalToolActions);
          return (unsigned int)GlobalToolActions;
        }
        return 0LL;
      default:
LABEL_33:
        v10 = activeTool - 256;
        if ( (unsigned int)(activeTool - 256) > 0xFF )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0x280u,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            -2147024809);
          __debugbreak();
        }
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          "na",
          0x273u,
          "ExecuteClickCommand: customToolIndex=%d",
          activeTool - 256);
        found = 0;
        memset(&customTools, 0, sizeof(customTools));
        Ptr = &this->_appId;
        if ( this->_appId._Myres >= 8 )
          Ptr = (std::wstring *)Ptr->_Bx._Ptr;
        PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                               Ptr->_Bx._Buf,
                                               &this->_appCustomActions,
                                               &found,
                                               &customTools);
        GlobalToolActions = PerAppCustomActionFromSettingsData;
        if ( PerAppCustomActionFromSettingsData < 0 )
        {
          v13 = 631;
LABEL_42:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            PerAppCustomActionFromSettingsData);
          std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&customTools);
          return (unsigned int)GlobalToolActions;
        }
        if ( found && v10 < (int)(customTools._Mylast - customTools._Myfirst) )
        {
          PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction(&customTools._Myfirst[v10].virtualKeyActions.click);
          GlobalToolActions = PerAppCustomActionFromSettingsData;
          if ( PerAppCustomActionFromSettingsData < 0 )
          {
            v13 = 635;
            goto LABEL_42;
          }
        }
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&customTools);
        return 0LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v7,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      -2147418113);
    return 0LL;
  }
  v8 = InputGlobalToolHandler::_ToggleVolumeMuted(Show, 0LL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController(this, 8u, 1);
    if ( GlobalToolActions < 0 )
    {
      v4 = 592;
      goto LABEL_14;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x24Fu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v8);
  return v9;
}
