/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029F928
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A07EC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B2650 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x18029792C (--$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGloba.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802A1F80 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x1802A23C4 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ?erase@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@@Z @ 0x1802A412C (-erase@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x1802A5918 (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1802A5B70 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1802A5BF4 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x1802A7938 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(
        AppCustomizedMenuMap *this,
        std::vector<int> *actions)
{
  InputDialCommon::InputDialMenuGlobalTool *i; // rdi
  InputDialCommon::InputDialMenuGlobalTool v5; // edx
  const char *v6; // r9
  InputDialCommon::InputDialMenuGlobalTool *j; // rdi
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  HRESULT IsMediaPlaying; // eax
  unsigned __int64 v12; // rdx
  __int64 *v13; // r9
  InputDialCommon::InputDialMenuGlobalTool *Mylast; // rax
  InputDialCommon::InputDialMenuGlobalTool *k; // r8
  InputDialCommon::InputDialMenuGlobalTool *m; // rcx
  signed __int64 v17; // rdi
  InputDialCommon::InputDialMenuGlobalTool *v18; // rax
  InputDialCommon::InputDialMenuGlobalTool *v19; // r8
  InputDialCommon::InputDialMenuGlobalTool *v20; // rdx
  InputDialCommon::InputDialMenuGlobalTool *v21; // rcx
  InputDialCommon::InputDialMenuGlobalTool *n; // r8
  void *retaddr; // [rsp+48h] [rbp+0h]
  int isPlaying; // [rsp+58h] [rbp+10h] BYREF
  int isLocked; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    for ( i = (InputDialCommon::InputDialMenuGlobalTool *)actions->_Myfirst;
          i != (InputDialCommon::InputDialMenuGlobalTool *)actions->_Mylast && *i != Accessibility;
          ++i )
    {
      ;
    }
    if ( InputGlobalToolHandler::IsNarratorOn() )
    {
      if ( i == (InputDialCommon::InputDialMenuGlobalTool *)actions->_Mylast )
      {
        isPlaying = 9;
        std::vector<int>::push_back(actions, &isPlaying);
      }
    }
    else if ( i != (InputDialCommon::InputDialMenuGlobalTool *)actions->_Mylast )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(
        (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)actions,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > > *)&isPlaying,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > >)i);
    }
    isLocked = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &isLocked, 0) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x24Du,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v6);
    for ( j = (InputDialCommon::InputDialMenuGlobalTool *)actions->_Myfirst;
          j != (InputDialCommon::InputDialMenuGlobalTool *)actions->_Mylast && *j != AppSwitch;
          ++j )
    {
      ;
    }
    if ( !isLocked
      && (AppCustomizedMenuMap::_IsActionInDefaultTools(this, v5)
       || InputGlobalToolHandler::IsTaskViewVisible(this->_globalToolsHandler._Ptr)) )
    {
      wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsageToService(v9, v8, v10);
    }
    if ( j != (InputDialCommon::InputDialMenuGlobalTool *)actions->_Mylast )
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(
        (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)actions,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > > *)&isPlaying,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > >)j);
    LOBYTE(isPlaying) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&isPlaying);
    if ( IsMediaPlaying < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x26Cu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        IsMediaPlaying);
    Mylast = (InputDialCommon::InputDialMenuGlobalTool *)actions->_Mylast;
    for ( k = (InputDialCommon::InputDialMenuGlobalTool *)actions->_Myfirst; k != Mylast && *k != NextPreviousTrack; ++k )
      ;
    if ( (_BYTE)isPlaying )
    {
      for ( m = (InputDialCommon::InputDialMenuGlobalTool *)actions->_Myfirst; m != Mylast && *m; ++m )
        ;
      if ( m != Mylast && k == Mylast )
      {
        v17 = ((char *)(m + 1) - (char *)actions->_Myfirst) >> 2;
        if ( Mylast == (InputDialCommon::InputDialMenuGlobalTool *)actions->_Myend )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(
            (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)actions,
            v12);
        v18 = (InputDialCommon::InputDialMenuGlobalTool *)actions->_Mylast;
        if ( v18 )
          *v18 = NextPreviousTrack;
        v19 = (InputDialCommon::InputDialMenuGlobalTool *)(actions->_Mylast + 1);
        actions->_Mylast = (int *)v19;
        v20 = v19 - 1;
        v21 = (InputDialCommon::InputDialMenuGlobalTool *)&actions->_Myfirst[v17];
        if ( v21 != v19 - 1 && v20 != v19 )
          std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
            v21,
            v20,
            v19,
            v13);
      }
    }
    else if ( k != Mylast )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(
        (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)actions,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > > *)&isPlaying,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > >)k);
    }
    if ( !this->_globalToolsHandler._Ptr->_backlightController._Myptr )
    {
      for ( n = (InputDialCommon::InputDialMenuGlobalTool *)actions->_Myfirst;
            n != (InputDialCommon::InputDialMenuGlobalTool *)actions->_Mylast && *n != Brightness;
            ++n )
      {
        ;
      }
      if ( n != (InputDialCommon::InputDialMenuGlobalTool *)actions->_Mylast )
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(
          (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)actions,
          (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > > *)&isPlaying,
          (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool> > >)n);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x28Du,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           (const char *)v13);
  }
  return 0LL;
}
