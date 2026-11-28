/*
 * XREFs of ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028003C
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180283270 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180283358 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180283E44 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027ED00 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1802851FC (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180290464 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::GetCurrentMenuItems(__int64 a1, _QWORD *a2)
{
  int AggregateMenuItemsForView; // eax
  unsigned int v5; // ebx
  const char *v7; // r9
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-18h]
  __int64 v11; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v13; // [rsp+70h] [rbp+8h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (AppCustomizedMenuMap *)(a1 + 8),
                                *(HWND *)(a1 + 288),
                                (struct InputDialAppToolsInfo *)&v8);
  v5 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView);
    std::vector<InputDialMenuItem>::_Tidy(&v8);
    return v5;
  }
  try
  {
    std::vector<InputDialMenuItem>::operator=((__int64)a2, (struct InputDialMenuItem **)&v8);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0x93u,
      "CurrentMenuItems: _foregroundApp=0x%08x, size=%d",
      *(_QWORD *)(a1 + 288),
      (a2[1] - *a2) / 168LL);
  }
  catch ( ... )
  {
    v13 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x95,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
            v7);
    std::vector<InputDialMenuItem>::_Tidy(&v8);
    return v13;
  }
  std::vector<InputDialMenuItem>::_Tidy(&v8);
  return 0LL;
}
