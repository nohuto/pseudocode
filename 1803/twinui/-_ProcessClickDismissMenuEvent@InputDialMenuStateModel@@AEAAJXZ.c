/*
 * XREFs of ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F53C0
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F5524 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F6448 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1801F208C (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1801F2DF4 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z @ 0x1801F6FA8 (-_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F71AC (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1801F7258 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18020C8BC (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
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
      v3 = 885LL;
      goto LABEL_3;
    }
    v8 = 0LL;
    v9 = 0LL;
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, &v8);
    v2 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v5 = 889LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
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
        892LL,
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
        v5 = 898LL;
        goto LABEL_15;
      }
    }
    else
    {
      CurrentMenuItems = InputDialMenuStateModel::_SendCustomToolActivationToApp((InputDialMenuStateModel *)this, v6);
      v2 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v5 = 902LL;
        goto LABEL_15;
      }
    }
    v2 = 0;
    goto LABEL_17;
  }
  v3 = 879LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
