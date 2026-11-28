/*
 * XREFs of ?Invoke@TouchpadMediaAction@@UEAAJXZ @ 0x1803F8740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AEAAJPEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1803F85B8 (-GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AEAAJPEAPEAUIMediaPlaybackDataSource@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadMediaAction::Invoke(TouchpadMediaAction *this)
{
  unsigned int LastError; // ebx
  TouchpadMediaAction *v3; // rcx
  unsigned __int16 v4; // di
  const char *v5; // r9
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> sessionDataSource; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h]
  tagKEYBDINPUT ki[2]; // [rsp+30h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v8 = -2LL;
  LastError = 0;
  sessionDataSource.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sessionDataSource);
  if ( (int)TouchpadMediaAction::GetCurrentMediaSessionDataSource(v3, &sessionDataSource.ptr_) < 0
    || sessionDataSource.ptr_->SendMediaPlaybackCommand(sessionDataSource.ptr_, this->m_currentMediaCommand) < 0 )
  {
    v4 = 0;
    if ( this->m_currentMediaCommand == MediaPlaybackCommand_Next )
    {
      v4 = 176;
    }
    else if ( this->m_currentMediaCommand == MediaPlaybackCommand_Previous )
    {
      v4 = 177;
    }
    memset_0(ki, 0, sizeof(ki));
    ki[0].wVk = v4;
    ki[0].wScan = MapVirtualKeyExW(v4, 0, 0LL);
    ki[1] = ki[0];
    ki[1].dwFlags = 2;
    if ( !(unsigned int)InjectKeyboardInput(ki) )
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x4Au,
                    "shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
                    v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sessionDataSource);
  return LastError;
}
