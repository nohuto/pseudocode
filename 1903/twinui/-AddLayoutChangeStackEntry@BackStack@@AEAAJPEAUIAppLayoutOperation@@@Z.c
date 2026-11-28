/*
 * XREFs of ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1803B4934
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x1803B556C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800703B0 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18029E7CC (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803B48DC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall BackStack::AddLayoutChangeStackEntry(BackStack *this, IAppLayoutOperation *operation)
{
  int v4; // eax
  int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  IAppLayout *ptr; // rbx
  int v9; // eax
  StackEntry *v10; // r8
  HRESULT v11; // eax
  unsigned __int64 celem; // rdx
  StackEntry *v13; // rcx
  StackEntry entry; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAppLayout> newLayout; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+70h] [rbp+30h] BYREF

  entry.appLayout.ptr_ = 0LL;
  entry.flags = Default;
  entry.viewTarget.ptr_ = 0LL;
  newLayout.ptr_ = 0LL;
  entry.type = AppLayout;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newLayout);
  v4 = operation->GetNewAppLayout(operation, (IAppLayout **)&newLayout);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = v4;
    v7 = 411;
LABEL_17:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v6);
    goto LABEL_19;
  }
  ptr = newLayout.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&entry);
  v9 = ptr->Clone(ptr, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&entry.appLayout.ptr_);
  v5 = v9;
  if ( v9 < 0 )
  {
    v6 = v9;
    v7 = 412;
    goto LABEL_17;
  }
  if ( (((__int64 (__fastcall *)(IAppLayoutOperation *))operation->GetOperationActions)(operation) & 0x10) != 0
    && newLayout.ptr_->GetItemCountOfType(newLayout.ptr_, ALIT_APP) == 2 )
  {
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    v11 = operation->GetTargetView(operation, (IApplicationView **)&view);
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&entry.viewTarget, &view);
      entry.flags |= 1u;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x1A5u, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  }
  celem = this->m_stack._celem;
  if ( celem == this->m_stack._celemCapacity )
  {
    v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
           &this->m_stack,
           celem + 1,
           v10);
    if ( v5 < 0 )
    {
      v6 = v5;
      v7 = 428;
      goto LABEL_17;
    }
  }
  v13 = &this->m_stack._parray[this->m_stack._celem++];
  if ( v13 )
    StackEntry::StackEntry(v13, &entry);
  v5 = 0;
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newLayout);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&entry.viewTarget);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&entry);
  return (unsigned int)v5;
}
