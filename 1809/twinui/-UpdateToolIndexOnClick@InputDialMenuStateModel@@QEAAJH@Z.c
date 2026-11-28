/*
 * XREFs of ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802669C8
 * Callers:
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180267A98 (-_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18026908C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180273DF0 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::UpdateToolIndexOnClick(HWND *this, int a2)
{
  int AggregateMenuItemsForView; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int128 v9; // [rsp+48h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]
  __int64 v12; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (AppCustomizedMenuMap *)(this + 1),
                                this[40],
                                (struct InputDialAppToolsInfo *)&v9);
  v5 = 0;
  if ( AggregateMenuItemsForView < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      185LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView);
    __debugbreak();
  }
  v6 = (*((_QWORD *)&v9 + 1) - (_QWORD)v9) / 168LL;
  v7 = *((_DWORD *)this + 156);
  if ( a2 < (int)v6 )
  {
    *((_DWORD *)this + 156) = a2;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0xC6u,
      "UpdateToolIndexOnClick: index=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.ActiveToolIndex.new=%d",
      a2,
      v6,
      v7,
      a2);
  }
  else
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBF,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80070057LL);
  }
  std::vector<InputDialMenuItem>::_Tidy(&v9);
  return v5;
}
