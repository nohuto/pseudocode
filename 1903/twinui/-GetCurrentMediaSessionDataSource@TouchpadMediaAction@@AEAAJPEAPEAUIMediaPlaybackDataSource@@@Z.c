/*
 * XREFs of ?GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AEAAJPEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1803F85B8
 * Callers:
 *     ?Invoke@TouchpadMediaAction@@UEAAJXZ @ 0x1803F8740 (-Invoke@TouchpadMediaAction@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchpadMediaAction::GetCurrentMediaSessionDataSource(
        TouchpadMediaAction *this,
        IMediaPlaybackDataSource **targetDataSource)
{
  int Instance; // eax
  unsigned int v4; // ebx
  INowPlayingSessionManager *ptr; // rbx
  HRESULT v6; // eax
  INowPlayingSession *v7; // rbx
  HRESULT v8; // eax
  IMediaPlaybackDataSource *v9; // rax
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> sessionDataSource; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSession> currentSession; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> sessionManager; // [rsp+70h] [rbp+30h] BYREF

  sessionDataSource.ptr_ = (IMediaPlaybackDataSource *)this;
  *targetDataSource = 0LL;
  sessionManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sessionManager);
  Instance = CoCreateInstance(
               &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
               0LL,
               4u,
               &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
               (LPVOID *)&sessionManager.ptr_);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    currentSession.ptr_ = 0LL;
    ptr = sessionManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentSession);
    v6 = ptr->get_CurrentSession(ptr, &currentSession.ptr_);
    v4 = v6;
    if ( v6 >= 0 )
    {
      sessionDataSource.ptr_ = 0LL;
      v7 = currentSession.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sessionDataSource);
      v8 = v7->ActivateMediaPlaybackDataSource(v7, &sessionDataSource.ptr_);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v9 = sessionDataSource.ptr_;
        if ( sessionDataSource.ptr_ )
        {
          sessionDataSource.ptr_->AddRef(sessionDataSource.ptr_);
          v9 = sessionDataSource.ptr_;
        }
        *targetDataSource = v9;
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x2Au,
          "shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
          v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sessionDataSource);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x27u,
        "shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentSession);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x24u,
      "shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sessionManager);
  return v4;
}
