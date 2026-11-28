/*
 * XREFs of ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z @ 0x18033A5F0
 * Callers:
 *     ?OnApplicationStateChanged@CPickerController@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x180337C30 (-OnApplicationStateChanged@CPickerController@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z.c)
 *     ?OnStateChanged@CPickerController@@UEAAJPEBGW4PACKAGE_EXECUTION_STATE@@@Z @ 0x180337F70 (-OnStateChanged@CPickerController@@UEAAJPEBGW4PACKAGE_EXECUTION_STATE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180334808 (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPickerV.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPickerController::_EnableHostedAppTaskCompletionExemption(CPickerController *this, bool fEnable)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  CPickerController::SHELL_VIEW_CACHE_ENTRY *parray; // rax
  IPickerView_vtbl *v7; // rax
  Microsoft::WRL::ComPtr<IPickerView> spPickerView; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( this->_sarrayCachedViews._celem )
  {
    v5 = 0LL;
    do
    {
      parray = this->_sarrayCachedViews._parray;
      if ( !parray[v5].fIsCallingApp )
      {
        spPickerView.ptr_ = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                    &parray[v5].spsv,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPickerView> >)&spPickerView) >= 0 )
        {
          v7 = spPickerView.ptr_->__vftable;
          if ( fEnable )
            v7->RestoreTaskCompletionCategory(spPickerView.ptr_);
          else
            v7->RemoveTaskCompletionCategory(spPickerView.ptr_);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerView);
      }
      ++v4;
      ++v5;
    }
    while ( v4 < this->_sarrayCachedViews._celem );
  }
}
