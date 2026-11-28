/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800556F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803E8D7C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackTracker::OnApplicationViewChanged(
        BackTracker *this,
        IApplicationView *view,
        __int64 change,
        IUnknown *__formal)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *v6; // rbx
  __int64 v7; // rdi
  HRESULT v8; // edi
  __int64 v9; // rsi
  int v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // r9d
  unsigned int v13; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( LODWORD(this->m_activity.m_activityData.m_failure.m_spStrings.m_pCopy) > 1 )
  {
    if ( (unsigned int)(change - 1) <= 1 )
    {
      v6 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
      v7 = *(_QWORD *)&this->gap10;
      if ( v7 )
      {
        v9 = 24 * v7;
        while ( 1 )
        {
          if ( *(_DWORD *)((char *)v6->__vftable + v9 - 16) == 1 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, IApplicationView *, __int64, IUnknown *))(**(_QWORD **)((char *)v6->__vftable + v9 - 24)
                                                                                                 + 184LL))(
                   *(_QWORD *)((char *)v6->__vftable + v9 - 24),
                   view,
                   change,
                   __formal) )
            {
              v10 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                      (CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *)v6,
                      v7 - 1);
              if ( v10 < 0 )
                break;
            }
          }
          v9 -= 24LL;
          if ( !--v7 )
            goto LABEL_5;
        }
        v12 = v10;
        v13 = 269;
      }
      else
      {
LABEL_5:
        LOBYTE(v6[4].__vftable) = 0;
        do
        {
          if ( !v6[1].__vftable || LODWORD(v6->AddRef) )
          {
            v8 = 0;
            goto LABEL_8;
          }
          v11 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                  (CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *)v6,
                  0LL);
          v8 = v11;
        }
        while ( v11 >= 0 );
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x186u,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v11);
LABEL_8:
        if ( v8 >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x193u,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v8);
        v12 = v8;
        v13 = 273;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v12);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x182u,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    -2147019873);
  return 2147947423LL;
}
