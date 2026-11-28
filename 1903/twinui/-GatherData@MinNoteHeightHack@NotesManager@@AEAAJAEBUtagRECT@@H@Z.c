/*
 * XREFs of ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x1802DFB2C
 * Callers:
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x1802DD714 (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x1802E0CB8 (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x1802E0D6C (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1802E1144 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::MinNoteHeightHack::GatherData(
        NotesManager::MinNoteHeightHack *this,
        const tagRECT *chromeOffsets,
        int heightToSet)
{
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  int top; // ebx
  DEVICE_SCALE_FACTOR ScaleFactorForRect; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+58h] [rbp+28h] BYREF
  tagSIZE effectiveMinSize; // [rsp+68h] [rbp+38h] BYREF

  if ( chromeOffsets->top > 0 )
  {
    frame.ptr_ = 0LL;
    if ( !anonymous_namespace_::GetMinimumSizeInRawPixels(this->m_viewInfo->m_view.ptr_, (tagSIZE *)&frame)
      && heightToSet >= SHIDWORD(frame.ptr_)
      && heightToSet < chromeOffsets->top + HIDWORD(frame.ptr_) )
    {
      effectiveMinSize = 0LL;
      if ( !anonymous_namespace_::GetMinimumSizeInEffectivePixels(this->m_viewInfo->m_view.ptr_, &effectiveMinSize) )
      {
        frame.ptr_ = 0LL;
        ptr = this->m_viewInfo->m_frameWrapper.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
        v7 = ptr->GetFrame(ptr, &frame.ptr_);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 6659;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
          return v8;
        }
        top = chromeOffsets->top;
        ScaleFactorForRect = GetScaleFactorForRect(chromeOffsets);
        effectiveMinSize.cy -= (int)((double)top * (100.0 / (double)(int)ScaleFactorForRect));
        v7 = frame.ptr_->SetMinimumSize(frame.ptr_, &effectiveMinSize);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 6663;
          goto LABEL_10;
        }
        this->m_wasMinHeightChanged = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
      }
    }
  }
  return 0LL;
}
