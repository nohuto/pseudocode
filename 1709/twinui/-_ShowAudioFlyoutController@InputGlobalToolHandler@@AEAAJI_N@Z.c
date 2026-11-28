/*
 * XREFs of ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x1802A7398
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802A4D84 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A50D4 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::_ShowAudioFlyoutController(
        InputGlobalToolHandler *this,
        unsigned int appCommand,
        bool isClick)
{
  _LARGE_INTEGER lastAudioFlyoutTime; // r10
  int Instance; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  IAudioFlyoutController *ptr; // rcx
  IAudioFlyoutController *v12; // rcx
  _LARGE_INTEGER currentTime; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAudioFlyoutController> audioFlyoutController; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+78h] [rbp+38h] BYREF

  v14 = -2LL;
  NtQuerySystemTime(&currentTime);
  lastAudioFlyoutTime = this->_lastAudioFlyoutTime;
  if ( !lastAudioFlyoutTime.QuadPart || currentTime.QuadPart - lastAudioFlyoutTime.QuadPart > 10000000 || isClick )
  {
    this->_lastAudioFlyoutTime = currentTime;
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialglobaltools.cpp",
      "na",
      0x17Du,
      "_ShowAudioFlyoutController: appCommand=%d",
      appCommand);
    serviceProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&serviceProvider.ptr_);
    v8 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x181u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        Instance);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
      return v8;
    }
    audioFlyoutController.ptr_ = 0LL;
    v9 = serviceProvider.ptr_->QueryService(
           serviceProvider.ptr_,
           &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
           &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
           (void **)&audioFlyoutController);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x184u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v9);
      ptr = audioFlyoutController.ptr_;
      if ( audioFlyoutController.ptr_ )
      {
        audioFlyoutController.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      goto LABEL_9;
    }
    audioFlyoutController.ptr_->Show(audioFlyoutController.ptr_, 0, appCommand);
    v12 = audioFlyoutController.ptr_;
    if ( audioFlyoutController.ptr_ )
    {
      audioFlyoutController.ptr_ = 0LL;
      v12->Release(v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  }
  return 0LL;
}
