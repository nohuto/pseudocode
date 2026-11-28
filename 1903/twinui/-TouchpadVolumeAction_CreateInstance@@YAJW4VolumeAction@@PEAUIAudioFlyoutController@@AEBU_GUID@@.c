/*
 * XREFs of ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8C74
 * Callers:
 *     ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x1803F7620 (-GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VTouchpadVolumeAction@@V1@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadVolumeAction@@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Z @ 0x1803F8910 (--$MakeAndInitialize@VTouchpadVolumeAction@@V1@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@.c)
 */

__int64 __fastcall TouchpadVolumeAction_CreateInstance(
        VolumeAction audioFlyoutController,
        IAudioFlyoutController *ppv,
        const _GUID *volumeAction,
        void **a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  VolumeAction volumeActiona[6]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  IAudioFlyoutController *v11; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<TouchpadVolumeAction> touchpadVolumeAction; // [rsp+50h] [rbp+18h] BYREF

  v11 = ppv;
  *a4 = 0LL;
  touchpadVolumeAction.ptr_ = 0LL;
  volumeActiona[0] = SuppressExceptions;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchpadVolumeAction);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeAction,TouchpadVolumeAction,enum VolumeAction &,IAudioFlyoutController * &>(
         &touchpadVolumeAction.ptr_,
         volumeActiona,
         &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 80;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp", v5);
    goto LABEL_6;
  }
  v5 = touchpadVolumeAction.ptr_->QueryInterface(
         touchpadVolumeAction.ptr_,
         &GUID_f4432814_d2e0_4eef_b182_7edcabc442ff,
         a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 81;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchpadVolumeAction);
  return v6;
}
