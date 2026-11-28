/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802946DC
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180291684 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802954C8 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800139B8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x18025817C (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180259CC8 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x18028C644 (--$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGloba.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180296F50 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x18029A7CC (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x18029AA34 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x18029AAD8 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(
        AppCustomizedMenuMap *this,
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *actions)
{
  InputDialCommon::InputDialMenuGlobalTool *i; // rdi
  bool IsNarratorOn; // al
  InputDialCommon::InputDialMenuGlobalTool *Mylast; // r8
  InputDialCommon::InputDialMenuGlobalTool v7; // edx
  const char *v8; // r9
  InputDialCommon::InputDialMenuGlobalTool *j; // rdi
  wil::ReportingKind v10; // edx
  bool v11; // cl
  unsigned __int64 v12; // r8
  InputDialCommon::InputDialMenuGlobalTool *v13; // r8
  HRESULT IsMediaPlaying; // eax
  unsigned __int64 v15; // rdx
  __int64 *v16; // r9
  InputDialCommon::InputDialMenuGlobalTool *v17; // r8
  InputDialCommon::InputDialMenuGlobalTool *k; // rcx
  InputDialCommon::InputDialMenuGlobalTool *m; // rax
  signed __int64 v20; // rdi
  InputDialCommon::InputDialMenuGlobalTool *v21; // r8
  InputDialCommon::InputDialMenuGlobalTool *v22; // rdx
  InputDialCommon::InputDialMenuGlobalTool *v23; // rcx
  InputDialCommon::InputDialMenuGlobalTool *v24; // r8
  InputDialCommon::InputDialMenuGlobalTool *n; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  int isPlaying; // [rsp+58h] [rbp+10h] BYREF
  int isLocked; // [rsp+60h] [rbp+18h] BYREF

  for ( i = actions->_Myfirst; i != actions->_Mylast && *i != Accessibility; ++i )
    ;
  IsNarratorOn = InputGlobalToolHandler::IsNarratorOn();
  try
  {
    if ( IsNarratorOn )
    {
      if ( i == actions->_Mylast )
      {
        isPlaying = 9;
        std::vector<int>::push_back(actions, (InputDialCommon::InputDialMenuGlobalTool *)&isPlaying);
      }
    }
    else
    {
      Mylast = actions->_Mylast;
      if ( i != Mylast )
      {
        memmove_0(i, i + 1, ((char *)Mylast - (char *)(i + 1)) & 0xFFFFFFFFFFFFFFFCuLL);
        --actions->_Mylast;
      }
    }
    isLocked = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &isLocked, 0) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x24Du,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v8);
    for ( j = actions->_Myfirst; j != actions->_Mylast && *j != AppSwitch; ++j )
      ;
    if ( !isLocked
      && (AppCustomizedMenuMap::_IsActionInDefaultTools(this, v7)
       || InputGlobalToolHandler::IsTaskViewVisible(this->_globalToolsHandler._Ptr)) )
    {
      wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsageToService(v11, v10, v12);
    }
    v13 = actions->_Mylast;
    if ( j != v13 )
    {
      memmove_0(j, j + 1, ((char *)v13 - (char *)(j + 1)) & 0xFFFFFFFFFFFFFFFCuLL);
      --actions->_Mylast;
    }
    LOBYTE(isPlaying) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&isPlaying);
    if ( IsMediaPlaying < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x26Cu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        IsMediaPlaying);
    v17 = actions->_Mylast;
    for ( k = actions->_Myfirst; k != v17 && *k != NextPreviousTrack; ++k )
      ;
    if ( (_BYTE)isPlaying )
    {
      for ( m = actions->_Myfirst; m != v17 && *m; ++m )
        ;
      if ( m != v17 && k == v17 )
      {
        v20 = m + 1 - actions->_Myfirst;
        if ( v17 == actions->_Myend )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(actions, v15);
        *actions->_Mylast = NextPreviousTrack;
        v21 = actions->_Mylast + 1;
        actions->_Mylast = v21;
        v22 = v21 - 1;
        v23 = &actions->_Myfirst[v20];
        if ( v23 != v21 - 1 && v22 != v21 )
          std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
            v23,
            v22,
            v21,
            v16);
      }
    }
    else if ( k != v17 )
    {
      memmove_0(k, k + 1, ((char *)v17 - (char *)(k + 1)) & 0xFFFFFFFFFFFFFFFCuLL);
      --actions->_Mylast;
    }
    if ( !this->_globalToolsHandler._Ptr->_backlightController._Myptr )
    {
      v24 = actions->_Mylast;
      for ( n = actions->_Myfirst; n != v24 && *n != Brightness; ++n )
        ;
      if ( n != v24 )
      {
        memmove_0(n, n + 1, ((char *)v24 - (char *)(n + 1)) & 0xFFFFFFFFFFFFFFFCuLL);
        --actions->_Mylast;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x28Du,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           (const char *)v16);
  }
  return 0LL;
}
