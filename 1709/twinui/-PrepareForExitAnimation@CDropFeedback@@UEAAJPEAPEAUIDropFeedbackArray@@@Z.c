/*
 * XREFs of ?PrepareForExitAnimation@CDropFeedback@@UEAAJPEAPEAUIDropFeedbackArray@@@Z @ 0x180454B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedback::PrepareForExitAnimation(CDropFeedback *this, IDropFeedbackArray **ppList)
{
  int *p_right; // rdi
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned int v7; // esi
  __int64 v8; // rbx
  IDropFeedbackArray *v9; // rax
  unsigned int cItems; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+58h] [rbp+10h] BYREF

  *ppList = 0LL;
  p_right = &this->_layoutEnv.rcMonitor.right;
  v5 = *(_QWORD *)&this->_layoutEnv.rcMonitor.right;
  result = v5 == 0 ? 0x80004005 : 0;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, &cItems);
    v7 = cItems;
    while ( (--v7 & 0x80000000) == 0 )
    {
      spItem.ptr_ = 0LL;
      v8 = *(_QWORD *)p_right;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDropFeedbackItem> *))(*(_QWORD *)v8 + 32LL))(
             v8,
             v7,
             &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
             &spItem) >= 0
        && (spItem.ptr_->GetType(spItem.ptr_) == DFT_BUFFER
         || spItem.ptr_->GetType(spItem.ptr_) == DFT_DRAGGUTTER
         || spItem.ptr_->GetType(spItem.ptr_) == DFT_DRAG
         || (((__int64 (__fastcall *)(IDropFeedbackItem *))spItem.ptr_->GetFlags)(spItem.ptr_) & 0x80000) != 0) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)p_right + 48LL))(*(_QWORD *)p_right, v7);
        (*(void (__fastcall **)(_QWORD, IDropFeedbackItem *))(**(_QWORD **)&this->_iOldThreadPriority + 40LL))(
          *(_QWORD *)&this->_iOldThreadPriority,
          spItem.ptr_);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    }
    v9 = *(IDropFeedbackArray **)p_right;
    *(_QWORD *)p_right = 0LL;
    *ppList = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_right);
    return 0LL;
  }
  return result;
}
