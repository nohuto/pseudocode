/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180298B7C
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802842CC (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18008C810 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x18029641C (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x180299084 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180299278 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x180299814 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1802998B8 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x18029A0C0 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x18029A754 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18029A7E8 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18029AB30 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x18029AEA0 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x18029AF6C (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x18029B0E0 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x18029B4A4 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::ExecuteCommand(InputGlobalToolHandler *this, int a2)
{
  int v4; // r10d
  char *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  char *v8; // rcx
  int GlobalToolActions; // eax
  __int64 v10; // rdx
  int v12; // eax
  unsigned int v13; // esi
  const WCHAR *v14; // rcx
  int PerAppCustomActionFromSettingsData; // eax
  unsigned int v16; // edi
  unsigned __int16 v17; // dx
  int v18; // eax
  InputGlobalToolHandler *v19; // rcx
  unsigned __int16 v20; // ax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int16 v24; // dx
  int v25; // eax
  __int64 v26[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v4 = *((_DWORD *)this + 6);
  if ( v4 <= 5 )
  {
    if ( v4 == 5 )
    {
      v6 = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (unsigned int)(a2 <= 0) + 11, 0);
      if ( v6 < 0 )
      {
        v7 = 510LL;
        goto LABEL_12;
      }
      return 0LL;
    }
    if ( v4 )
    {
      switch ( v4 )
      {
        case 1:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1E8,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x8000FFFFLL);
          break;
        case 2:
          *(_OWORD *)v26 = 0LL;
          v27 = 0LL;
          v8 = (char *)this + 144;
          if ( *((_QWORD *)v8 + 3) >= 8uLL )
            v8 = *(char **)v8;
          GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions((PCNZWCH)v8, (__int64)v26);
          v6 = GlobalToolActions;
          if ( GlobalToolActions < 0 )
          {
            v10 = 470LL;
LABEL_22:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v10,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)GlobalToolActions);
            std::vector<HWND__ *>::_Tidy((__int64)v26);
            return (unsigned int)v6;
          }
          if ( (v26[1] - v26[0]) >> 2 )
          {
            GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(v26);
            v6 = GlobalToolActions;
            if ( GlobalToolActions < 0 )
            {
              v10 = 475LL;
              goto LABEL_22;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1E0,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)0x8000FFFFLL);
          }
          std::vector<HWND__ *>::_Tidy((__int64)v26);
          break;
        case 3:
          v6 = InputGlobalToolHandler::_ChangeBrightness(this, a2);
          if ( v6 < 0 )
          {
            v7 = 518LL;
            goto LABEL_12;
          }
          return 0LL;
        case 4:
          v5 = (char *)this + 144;
          if ( *((_QWORD *)v5 + 3) >= 8uLL )
            v5 = *(char **)v5;
          v6 = InputGlobalToolHandler::_UndoRedo((const unsigned __int16 *)v5, a2);
          if ( v6 < 0 )
          {
            v7 = 492LL;
LABEL_12:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v7,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v6);
            return (unsigned int)v6;
          }
          return 0LL;
        default:
          goto LABEL_38;
      }
    }
    else
    {
      v12 = InputGlobalToolHandler::_ChangeVolume(a2);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F0,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
      v6 = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (unsigned int)(a2 > 0) + 9, 0);
      if ( v6 < 0 )
      {
        v7 = 501LL;
        goto LABEL_12;
      }
    }
    return 0LL;
  }
  switch ( v4 )
  {
    case 6:
      if ( !a2 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x169,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x80070057LL);
        __debugbreak();
      }
      v24 = 39;
      if ( a2 <= 0 )
        v24 = 37;
      v25 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x12u, v24);
      v6 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x16A,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v25);
        v7 = 522LL;
        goto LABEL_12;
      }
      return 0LL;
    case 7:
      v23 = 32LL;
      if ( a2 <= 0 )
        v23 = 56LL;
      v6 = InputGlobalToolHandler::_ExecuteCustomAction((char *)this + v23);
      if ( v6 < 0 )
      {
        v7 = 526LL;
        goto LABEL_12;
      }
      return 0LL;
    case 8:
      if ( !a2 )
      {
        v6 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x43F,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x80070057LL);
        goto LABEL_67;
      }
      if ( InputGlobalToolHandler::IsTaskViewVisible(this) )
      {
        v20 = 39;
        if ( a2 <= 0 )
          v20 = 37;
        v21 = InputGlobalToolHandler::_SendKeyboardVirtualKey(v20);
        v6 = v21;
        if ( v21 < 0 )
        {
          v22 = 1090LL;
LABEL_62:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v22,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)v21);
          goto LABEL_66;
        }
      }
      else
      {
        v21 = InputGlobalToolHandler::_AppSwitch(v19, 1);
        v6 = v21;
        if ( v21 < 0 )
        {
          v22 = 1094LL;
          goto LABEL_62;
        }
      }
      v6 = 0;
LABEL_66:
      if ( v6 >= 0 )
        return 0LL;
LABEL_67:
      v7 = 530LL;
      goto LABEL_12;
    case 9:
      if ( !a2 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x120,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x80070057LL);
        __debugbreak();
      }
      if ( !InputGlobalToolHandler::IsNarratorOn() )
        goto LABEL_52;
      v17 = 39;
      if ( a2 <= 0 )
        v17 = 37;
      v18 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, v17);
      v6 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x126,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v18);
      else
LABEL_52:
        v6 = 0;
      if ( v6 < 0 )
      {
        v7 = 514LL;
        goto LABEL_12;
      }
      return 0LL;
  }
LABEL_38:
  if ( (unsigned int)(v4 - 256) > 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x22B,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x21Cu,
    "ExecuteCommand: customToolIndex=%d",
    v4 - 256);
  *(_OWORD *)v26 = 0LL;
  v27 = 0LL;
  v14 = (const WCHAR *)((char *)this + 144);
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(v14);
  v16 = PerAppCustomActionFromSettingsData;
  if ( PerAppCustomActionFromSettingsData >= 0 )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v26);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x220,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v26);
  return v16;
}
