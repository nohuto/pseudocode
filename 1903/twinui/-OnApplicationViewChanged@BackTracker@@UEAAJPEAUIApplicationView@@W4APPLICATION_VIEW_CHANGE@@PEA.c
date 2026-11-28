/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18001BA00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803B5C24 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackTracker::OnApplicationViewChanged(
        BackTracker *this,
        IApplicationView *view,
        __int64 change,
        IUnknown *__formal)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *v6; // rdi
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v7; // rbx
  HRESULT v8; // ebx
  __int64 v9; // rsi
  int v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // r9d
  unsigned int v13; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( LODWORD(this->m_activity.m_activityData.m_failure.m_spStrings.m_pCopy) <= 1 )
    return 2147947423LL;
  if ( (unsigned int)(change - 1) <= 1 )
  {
    v6 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
    v7 = *(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl **)&this->gap10;
    if ( v7 )
    {
      v9 = 24LL * (_QWORD)v7;
      do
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
                    (unsigned __int64)&v7[-1].QueryService + 7);
            if ( v10 < 0 )
            {
              v12 = v10;
              v13 = 269;
              goto LABEL_22;
            }
          }
        }
        v9 -= 24LL;
        v7 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *)((char *)v7 - 1);
      }
      while ( v7 );
      v7 = v6[1].__vftable;
    }
    LOBYTE(v6[4].__vftable) = 0;
    if ( v7 )
    {
      while ( !LODWORD(v6->AddRef) )
      {
        v11 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                (CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *)v6,
                0LL);
        v8 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x186u,
            "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            v11);
          goto LABEL_7;
        }
        if ( !v6[1].__vftable )
          break;
      }
    }
    v8 = 0;
LABEL_7:
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x193u, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v8);
      v12 = v8;
      v13 = 273;
LABEL_22:
      wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v12);
    }
  }
  return 0LL;
}
