/*
 * XREFs of ?Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z @ 0x1803FACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_c82e80b7a6759365815fdf8a597352b8___ @ 0x1803FA6D0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_c82e80b7a6759365815fdf8a597352b8___.c)
 */

__int64 __fastcall OneShotTimer::Start(
        OneShotTimer *this,
        unsigned int timeoutInMilliseconds,
        ITimerCallback *timerCallback)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_m_timeoutTimer; // rdi
  Windows::Internal::TaskApartment v6; // ecx
  HRESULT v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v10; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITimerCallback> spTimerCallback; // [rsp+40h] [rbp+18h] BYREF

  p_m_timeoutTimer = &this->m_timeoutTimer;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_timeoutTimer);
  spTimerCallback.ptr_ = timerCallback;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spTimerCallback);
  v10.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)timerCallback;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_timeoutTimer);
  v7 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_c82e80b7a6759365815fdf8a597352b8___(
         v6,
         timeoutInMilliseconds,
         &p_m_timeoutTimer->ptr_,
         (OneShotTimer::Start::__l4::<lambda_c82e80b7a6759365815fdf8a597352b8> *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x31u,
      "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTimerCallback);
  return (unsigned int)v7;
}
