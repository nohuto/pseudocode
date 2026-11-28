/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180205E60
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180202EC0 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180206DAC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801EAD74 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@.c)
 *     ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x1801FDFF4 (--$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGloba.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180208800 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x180208BE0 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ?erase@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@@Z @ 0x18020A628 (-erase@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18020AAB4 (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x18020C4D4 (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x18020C730 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x18020C7B4 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(__int64 a1, _DWORD **a2)
{
  _DWORD *i; // rdi
  const char *v5; // r9
  _DWORD *j; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int IsMediaPlaying; // eax
  const char *v11; // r9
  _DWORD *v12; // rax
  _DWORD *k; // r8
  _DWORD *m; // rcx
  __int64 v15; // rdi
  _DWORD *v16; // r8
  __int64 v17; // rdx
  _DWORD *v18; // rcx
  _DWORD *n; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v22; // [rsp+58h] [rbp+10h] BYREF
  int pvParam; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    for ( i = *a2; i != a2[1] && *i != 9; ++i )
      ;
    if ( InputGlobalToolHandler::IsNarratorOn() )
    {
      if ( i == a2[1] )
      {
        v22 = 9;
        std::vector<unsigned long>::push_back(a2, &v22);
      }
    }
    else if ( i != a2[1] )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v22, i);
    }
    pvParam = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x24D,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v5);
    for ( j = *a2; j != a2[1] && *j != 8; ++j )
      ;
    if ( !pvParam
      && ((unsigned __int8)AppCustomizedMenuMap::_IsActionInDefaultTools(a1)
       || InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 256))) )
    {
      wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsageToService(v8, v7, v9);
    }
    if ( j != a2[1] )
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v22, j);
    LOBYTE(v22) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&v22);
    if ( IsMediaPlaying < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        620LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)IsMediaPlaying);
    v12 = a2[1];
    for ( k = *a2; k != v12 && *k != 5; ++k )
      ;
    if ( (_BYTE)v22 )
    {
      for ( m = *a2; m != v12 && *m; ++m )
        ;
      if ( m != v12 && k == v12 )
      {
        v15 = m + 1 - *a2;
        if ( v12 == a2[2] )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a2);
        *a2[1] = 5;
        v16 = a2[1] + 1;
        a2[1] = v16;
        v17 = (__int64)(v16 - 1);
        v18 = &(*a2)[v15];
        if ( v18 != v16 - 1 && (_DWORD *)v17 != v16 )
          std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
            v18,
            v17,
            v16);
      }
    }
    else if ( k != v12 )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v22, k);
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 256) + 16LL) )
    {
      for ( n = *a2; n != a2[1] && *n != 3; ++n )
        ;
      if ( n != a2[1] )
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v22, n);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x28D,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v11);
  }
  return 0LL;
}
