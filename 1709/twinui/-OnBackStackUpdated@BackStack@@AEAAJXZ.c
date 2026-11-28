/*
 * XREFs of ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x180161CCC
 * Callers:
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803E86BC (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x1803E874C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803E8D7C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackStack::OnBackStackUpdated(BackStack *this)
{
  bool v1; // zf
  HRESULT v3; // eax
  HRESULT v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this->m_stack._celem == 0;
  this->m_applyLayoutOnTargetChangedToLauncher = 0;
  if ( !v1 )
  {
    while ( this->m_stack._parray->type == Start )
    {
      v3 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
             &this->m_stack,
             0LL);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x186u,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v3);
        goto LABEL_6;
      }
      if ( !this->m_stack._celem )
        break;
    }
  }
  v4 = 0;
LABEL_6:
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x193u, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v4);
  return (unsigned int)v4;
}
