/*
 * XREFs of CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___::Invoke @ 0x18001EE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1iterable_iterator@?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18023F844 (--1iterable_iterator@-$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exc.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1803B3000 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803B48DC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x1803B4AEC (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803B5C24 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803B5CA8 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___::Invoke(__int64 hr)
{
  __int64 v1; // rdx
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  BackStack *v7; // rdi
  IUnknown *v8; // rbx
  HRESULT v9; // ebx
  __int64 v11; // rsi
  HRESULT TabletModePositioner; // eax
  int v13; // ebx
  unsigned int v14; // edx
  BackStack *v15; // rcx
  HRESULT v16; // eax
  int v17; // eax
  HRESULT v18; // r9d
  unsigned int v19; // edx
  HRESULT v20; // eax
  StackEntry v21; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v23; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> operation; // [rsp+80h] [rbp+30h] BYREF

  v1 = *(_QWORD *)(hr + 48);
  *(_DWORD *)(v1 + 592) = *(_DWORD *)(hr + 56);
  v3 = *(_QWORD *)(hr + 64);
  v4 = *(_QWORD *)(hr + 48);
  v5 = *(_QWORD *)(v4 + 600);
  if ( v5 != v3 )
  {
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      v5 = *(_QWORD *)(v4 + 600);
    }
    *(_QWORD *)(v4 + 600) = v3;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *(_QWORD *)(hr + 48);
  v7 = (BackStack *)(v6 + 144);
  v8 = *(IUnknown **)(v6 + 496);
  if ( *(_DWORD *)(v6 + 592) != 2 )
    goto LABEL_7;
  if ( *(_BYTE *)(v6 + 176) )
  {
    v11 = *(_QWORD *)(v6 + 152);
    if ( v11 )
    {
      StackEntry::StackEntry(&v21, &v7->m_stack._parray[v11 - 1]);
      if ( v21.type != AppLayout )
      {
        wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator::~iterable_iterator(&v21);
        goto LABEL_16;
      }
      v23.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(v8, (ITabletModePositioner **)&v23);
      v13 = TabletModePositioner;
      if ( TabletModePositioner >= 0 )
      {
        operation.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&operation);
        v16 = BackStack::SwitchToCustomLayoutHelper(
                v15,
                (ITabletModePositioner *)v23.ptr_,
                v21.appLayout.ptr_,
                (SwitchToCustomLayoutFlags)6,
                (IAppLayoutOperation **)&operation);
        v13 = v16;
        if ( v16 < 0 )
        {
          v14 = 447;
        }
        else
        {
          v16 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, IImmersiveWindowManager *))v23.ptr_->__vftable[2].AddRef)(
                  v23.ptr_,
                  operation.ptr_);
          v13 = v16;
          if ( v16 >= 0 )
          {
            v16 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                    &v7->m_stack,
                    v11 - 1);
            v13 = v16;
            if ( v16 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&operation);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v21.viewTarget);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v21);
              v13 = 0;
LABEL_32:
              if ( v13 >= 0 )
                goto LABEL_7;
              goto LABEL_16;
            }
            v14 = 451;
          }
          else
          {
            v14 = 448;
          }
        }
        wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&operation);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x1BCu,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          TabletModePositioner);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator::~iterable_iterator(&v21);
      goto LABEL_32;
    }
  }
LABEL_16:
  if ( v7->m_stack._celem )
  {
    v17 = BackStack::AddTargetEntry(v7, (StackEntryType)v1);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = v17;
      v19 = 24;
      goto LABEL_37;
    }
  }
LABEL_7:
  v7->m_applyLayoutOnTargetChangedToLauncher = 0;
  do
  {
    if ( !v7->m_stack._celem || v7->m_stack._parray->type )
    {
      v9 = 0;
      goto LABEL_10;
    }
    v20 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            &v7->m_stack,
            0LL);
    v9 = v20;
  }
  while ( v20 >= 0 );
  wil::details::in1diag3::Return_Hr(retaddr, 0x186u, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v20);
LABEL_10:
  if ( v9 >= 0 )
  {
    v9 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x193u, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v9);
  v18 = v9;
  v19 = 30;
LABEL_37:
  wil::details::in1diag3::Return_Hr(retaddr, v19, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v18);
LABEL_12:
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x197u, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v9);
  return (unsigned int)v9;
}
