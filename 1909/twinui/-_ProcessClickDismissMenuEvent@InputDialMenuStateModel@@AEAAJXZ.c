/*
 * XREFs of ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180283358
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802834C0 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180284424 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028003C (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1802809B4 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z @ 0x180284F2C (-_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180285148 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1802851FC (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802999E0 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessClickDismissMenuEvent(InputGlobalToolHandler **this)
{
  int v2; // ebx
  __int64 v3; // rdx
  int CurrentMenuItems; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = InputDialMenuStateModel::_SetupToolPreview((InputDialMenuStateModel *)this);
  if ( v2 >= 0 )
  {
    v2 = InputDialMenuStateModel::SetActiveToHighlightedTool((InputDialMenuStateModel *)this);
    if ( v2 < 0 )
    {
      v3 = 886LL;
      goto LABEL_3;
    }
    v8 = 0LL;
    v9 = 0LL;
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, &v8);
    v2 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v5 = 890LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)CurrentMenuItems);
LABEL_17:
      std::vector<InputDialMenuItem>::_Tidy(&v8);
      return (unsigned int)v2;
    }
    v6 = *((unsigned int *)this + 148);
    if ( (unsigned int)v6 >= (unsigned int)((*((_QWORD *)&v8 + 1) - (_QWORD)v8) / 168LL) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x37D,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)0x80004005LL);
      __debugbreak();
    }
    if ( *((_BYTE *)this + 512) )
    {
      v11 = *(_DWORD *)(168 * v6 + v8);
      CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(
                           this[42],
                           (const enum InputDialCommon::InputDialMenuGlobalTool *)&v11,
                           0);
      v2 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v5 = 899LL;
        goto LABEL_15;
      }
    }
    else
    {
      CurrentMenuItems = InputDialMenuStateModel::_SendCustomToolActivationToApp((InputDialMenuStateModel *)this, v6);
      v2 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v5 = 903LL;
        goto LABEL_15;
      }
    }
    v2 = 0;
    goto LABEL_17;
  }
  v3 = 880LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
