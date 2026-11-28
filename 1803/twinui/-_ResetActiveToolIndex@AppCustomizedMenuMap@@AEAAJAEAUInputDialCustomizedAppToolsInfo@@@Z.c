/*
 * XREFs of ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x180208C5C
 * Callers:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x180202214 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180202EC0 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180204378 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1802044D4 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x1802046BC (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1802047FC (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18020527C (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x180207B40 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_ResetActiveToolIndex(
        AppCustomizedMenuMap *this,
        struct InputDialCustomizedAppToolsInfo *a2)
{
  unsigned int v3; // r9d
  int v4; // r8d
  __int64 v5; // rcx
  char ViewIndexFromSectionIdAndItemId; // al
  __int64 v7; // rcx
  unsigned int v8; // r9d
  int v9; // r8d
  int v10; // eax
  AppCustomizedMenuMap *v12; // [rsp+50h] [rbp+10h] BYREF

  v12 = this;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x492u,
    "_ResetActiveToolIndex");
  v3 = *((_DWORD *)a2 + 8);
  v4 = *((_DWORD *)a2 + 7);
  LODWORD(v12) = 0;
  ViewIndexFromSectionIdAndItemId = AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
                                      v5,
                                      (__int64 **)a2,
                                      v4,
                                      v3,
                                      &v12);
  v8 = *((_DWORD *)a2 + 11);
  v9 = *((_DWORD *)a2 + 10);
  if ( ViewIndexFromSectionIdAndItemId )
  {
    *((_DWORD *)a2 + 6) = (_DWORD)v12;
    if ( AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(v7, (__int64 **)a2, v9, v8, &v12) )
    {
      *((_DWORD *)a2 + 9) = (_DWORD)v12;
      goto LABEL_8;
    }
    goto LABEL_6;
  }
  if ( !AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(v7, (__int64 **)a2, v9, v8, &v12) )
  {
    *((_QWORD *)a2 + 3) = 0LL;
    *((_DWORD *)a2 + 8) = 0;
LABEL_6:
    *(_QWORD *)((char *)a2 + 36) = 0LL;
    *((_DWORD *)a2 + 11) = 0;
    goto LABEL_8;
  }
  v10 = *((_DWORD *)a2 + 11);
  *((_QWORD *)a2 + 3) = *(_QWORD *)((char *)a2 + 36);
  *((_DWORD *)a2 + 8) = v10;
LABEL_8:
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x4B2u,
    "_ResetActiveToolIndex: ActiveToolIndex = %d, PreviouslyActiveToolIndex = %d ",
    *((_DWORD *)a2 + 6),
    *((_DWORD *)a2 + 9));
  return 0LL;
}
