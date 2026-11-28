/*
 * XREFs of ?OnChromeOffsetsChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x18031B580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180330B58 (-_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV-$ComPtr@UIApplicationFrameWrap.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::OnChromeOffsetsChanged(NotesManager *this, IApplicationFrame *pFrame)
{
  HRESULT FrameWrapper; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> appFrameWrapper; // [rsp+40h] [rbp+8h] BYREF

  appFrameWrapper.ptr_ = 0LL;
  FrameWrapper = NotesManager::_FindFrameWrapper((NotesManager *)((char *)this - 160), pFrame, &appFrameWrapper);
  v3 = FrameWrapper;
  if ( FrameWrapper >= 0 )
    v3 = appFrameWrapper.ptr_->UpdateHostedViewPosition(appFrameWrapper.ptr_);
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xDA6u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      FrameWrapper);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appFrameWrapper);
  return v3;
}
