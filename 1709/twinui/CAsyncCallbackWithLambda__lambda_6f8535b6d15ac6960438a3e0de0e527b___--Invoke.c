/*
 * XREFs of CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___::Invoke @ 0x180055EB0
 * Callers:
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180055E40 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803E5ED0 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803E7DE4 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x1803E7FE0 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803E8D7C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803E8DF4 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1804AE730 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___::Invoke(__int64 hr)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  __int64 v4; // rbx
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
  ITabletModePositioner *v17; // rcx
  int v18; // eax
  HRESULT v19; // r9d
  unsigned int v20; // edx
  HRESULT v21; // eax
  StackEntry v22; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  ITabletModePositioner *ppv; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> operation; // [rsp+80h] [rbp+30h] BYREF

  v1 = *(_QWORD *)(hr + 56);
  *(_DWORD *)(v1 + 592) = *(_DWORD *)(hr + 64);
  v3 = *(_QWORD *)(hr + 56);
  v4 = *(_QWORD *)(hr + 72);
  if ( *(_QWORD *)(v3 + 600) != v4 )
  {
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*(_QWORD *)(hr + 72));
    v5 = *(_QWORD *)(v3 + 600);
    *(_QWORD *)(v3 + 600) = v4;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *(_QWORD *)(hr + 56);
  v7 = (BackStack *)(v6 + 144);
  v8 = *(IUnknown **)(v6 + 496);
  if ( *(_DWORD *)(v6 + 592) != 2 )
    goto LABEL_7;
  if ( *(_BYTE *)(v6 + 176) )
  {
    v11 = *(_QWORD *)(v6 + 152);
    if ( v11 )
    {
      StackEntry::StackEntry(&v22, &v7->m_stack._parray[v11 - 1]);
      if ( v22.type != AppLayout )
      {
        StackEntry::~StackEntry(&v22);
        goto LABEL_16;
      }
      ppv = 0LL;
      TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(v8, &ppv);
      v13 = TabletModePositioner;
      if ( TabletModePositioner >= 0 )
      {
        operation.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&operation);
        v16 = BackStack::SwitchToCustomLayoutHelper(
                v15,
                ppv,
                v22.appLayout.ptr_,
                (SwitchToCustomLayoutFlags)6,
                (IAppLayoutOperation **)&operation);
        v13 = v16;
        if ( v16 < 0 )
        {
          v14 = 447;
        }
        else
        {
          v16 = ppv->ApplyLayoutOperation(ppv, operation.ptr_);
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
              v17 = ppv;
              if ( ppv )
              {
                ppv = 0LL;
                v17->Release(v17);
              }
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v22.viewTarget);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v22);
              v13 = 0;
LABEL_34:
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
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v14,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&operation);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1BCu,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          TabletModePositioner);
      }
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&ppv);
      StackEntry::~StackEntry(&v22);
      goto LABEL_34;
    }
  }
LABEL_16:
  if ( v7->m_stack._celem )
  {
    v18 = BackStack::AddTargetEntry(v7, (StackEntryType)v1);
    v9 = v18;
    if ( v18 < 0 )
    {
      v19 = v18;
      v20 = 24;
      goto LABEL_39;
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
    v21 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            &v7->m_stack,
            0LL);
    v9 = v21;
  }
  while ( v21 >= 0 );
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x186u,
    "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v21);
LABEL_10:
  if ( v9 >= 0 )
  {
    v9 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x193u, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v9);
  v19 = v9;
  v20 = 30;
LABEL_39:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v20,
    "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v19);
LABEL_12:
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x197u, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v9);
  return (unsigned int)v9;
}
