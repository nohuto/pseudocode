/*
 * XREFs of ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x180356428
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18033B450 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18029E7CC (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWaitForApplications::AddWaitHandle(
        CWaitForApplications *this,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *pView,
        IWaitHandle *pWaitHandle)
{
  int v6; // ebx
  StackEntry *v7; // r8
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v8; // r15
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v10; // rdi
  CWaitForApplications::WaitInfo waitInfo; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IPickerView> spPickerView; // [rsp+80h] [rbp+40h] BYREF
  void *hEventWeak; // [rsp+88h] [rbp+48h] BYREF

  v6 = pWaitHandle->GetHandle(pWaitHandle, &hEventWeak);
  if ( v6 >= 0 )
  {
    waitInfo.spView.ptr_ = pView;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&waitInfo);
    waitInfo.spWaitHandle.ptr_ = pWaitHandle;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&waitInfo.spWaitHandle);
    v8 = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)hEventWeak;
    waitInfo.hEventWeak = hEventWeak;
    v6 = 0;
    celem = this->_sarrayWaitInfos._celem;
    if ( celem != this->_sarrayWaitInfos._celemCapacity
      || (v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 (CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *)this,
                 celem + 1,
                 v7),
          v6 >= 0) )
    {
      v10 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_sarrayWaitInfos._parray[this->_sarrayWaitInfos._celem++];
      if ( v10 )
      {
        v10->ptr_ = pView;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
        v10[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pWaitHandle;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10 + 1);
        v10[2].ptr_ = v8;
      }
    }
    if ( v6 >= 0 )
    {
      spPickerView.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerView);
      if ( pView->QueryInterface(pView, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220, (void **)&spPickerView) >= 0 )
        spPickerView.ptr_->RestoreTaskCompletionCategory(spPickerView.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerView);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&waitInfo.spWaitHandle);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&waitInfo);
  }
  return (unsigned int)v6;
}
