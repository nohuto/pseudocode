/*
 * XREFs of ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180267110
 * Callers:
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180267F8C (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180268238 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180268728 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802641E8 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x1802666D0 (-UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z @ 0x180266FF0 (-_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allo.c)
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180268B78 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18026908C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_EnsureMenuPopulated(InputDialMenuStateModel *this)
{
  int CurrentMenuItems; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int128 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v9; // [rsp+58h] [rbp+10h] BYREF

  InputDialMenuStateModel::UpdateActiveApp(this);
  v6 = 0LL;
  v7 = 0LL;
  CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, &v6);
  v3 = CurrentMenuItems;
  if ( CurrentMenuItems < 0 )
  {
    v4 = 638LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)CurrentMenuItems);
    goto LABEL_8;
  }
  if ( *((_BYTE *)this + 360) )
  {
    CurrentMenuItems = InputDialMenuStateModel::_DoesMenuNeedsRefreshing((__int64)this, &v6, &v9);
    v3 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v4 = 648LL;
      goto LABEL_14;
    }
    if ( v9 )
    {
      CurrentMenuItems = InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(this, &v6);
      v3 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v4 = 651LL;
        goto LABEL_14;
      }
    }
  }
  else
  {
    CurrentMenuItems = InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(this, &v6);
    v3 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v4 = 642LL;
      goto LABEL_14;
    }
    *((_BYTE *)this + 360) = 1;
  }
  v3 = 0;
LABEL_8:
  std::vector<InputDialMenuItem>::_Tidy(&v6);
  return v3;
}
