/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180277AF0
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800AB5E0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180273DF0 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006B684 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x18023D5AC (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x18023F378 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x18026F1B8 (--$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGloba.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18027A0A4 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x18027D968 (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x18027DBD0 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x18027DC6C (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(__int64 a1, __int64 *a2)
{
  char *i; // rdi
  bool IsNarratorOn; // al
  char *v6; // r8
  const char *v7; // r9
  char *j; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // r8
  int IsMediaPlaying; // eax
  const char *v14; // r9
  char *v15; // r8
  char *k; // rcx
  char *m; // rax
  __int64 v18; // rdi
  _DWORD *v19; // r8
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  char *v22; // r8
  char *n; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v26; // [rsp+58h] [rbp+10h] BYREF
  int pvParam; // [rsp+60h] [rbp+18h] BYREF

  for ( i = (char *)*a2; i != (char *)a2[1] && *(_DWORD *)i != 9; i += 4 )
    ;
  try
  {
    IsNarratorOn = InputGlobalToolHandler::IsNarratorOn();
    v6 = (char *)a2[1];
    if ( IsNarratorOn )
    {
      if ( i == v6 )
      {
        v26 = 9;
        std::vector<int>::push_back(a2, &v26);
      }
    }
    else if ( i != v6 )
    {
      memmove_0(i, i + 4, (v6 - (i + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4LL;
    }
    pvParam = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x2A1,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
    for ( j = (char *)*a2; j != (char *)a2[1] && *(_DWORD *)j != 8; j += 4 )
      ;
    if ( !pvParam
      && ((unsigned __int8)AppCustomizedMenuMap::_IsActionInDefaultTools(a1)
       || InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 288))) )
    {
      wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsageToService(v10, v9, v11);
    }
    v12 = (char *)a2[1];
    if ( j != v12 )
    {
      memmove_0(j, j + 4, (v12 - (j + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4LL;
    }
    LOBYTE(v26) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&v26);
    if ( IsMediaPlaying < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C0,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)IsMediaPlaying);
    v15 = (char *)a2[1];
    for ( k = (char *)*a2; k != v15 && *(_DWORD *)k != 5; k += 4 )
      ;
    if ( (_BYTE)v26 )
    {
      for ( m = (char *)*a2; m != v15 && *(_DWORD *)m; m += 4 )
        ;
      if ( m != v15 && k == v15 )
      {
        v18 = (__int64)&m[-*a2 + 4] >> 2;
        if ( v15 == (char *)a2[2] )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a2);
        *(_DWORD *)a2[1] = 5;
        v19 = (_DWORD *)(a2[1] + 4);
        a2[1] = (__int64)v19;
        v20 = (__int64)(v19 - 1);
        v21 = (_DWORD *)(*a2 + 4 * v18);
        if ( v21 != v19 - 1 && (_DWORD *)v20 != v19 )
          std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
            v21,
            v20,
            v19);
      }
    }
    else if ( k != v15 )
    {
      memmove_0(k, k + 4, (v15 - (k + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 288) + 16LL) )
    {
      v22 = (char *)a2[1];
      for ( n = (char *)*a2; n != v22 && *(_DWORD *)n != 3; n += 4 )
        ;
      if ( n != v22 )
      {
        memmove_0(n, n + 4, (v22 - (n + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
        a2[1] -= 4LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E1,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v14);
  }
  return 0LL;
}
