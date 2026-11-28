/*
 * XREFs of ?TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8874
 * Callers:
 *     ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x1803F7620 (-GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VTouchpadMediaAction@@V1@AEAW4MediaPlaybackCommands@@@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadMediaAction@@AEAW4MediaPlaybackCommands@@@Z @ 0x1803F8520 (--$MakeAndInitialize@VTouchpadMediaAction@@V1@AEAW4MediaPlaybackCommands@@@Details@WRL@Microsoft.c)
 */

__int64 __fastcall TouchpadMediaAction_CreateInstance(MediaPlaybackCommands mediaCommand, const _GUID *ppv, void **a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  MediaPlaybackCommands v9; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<TouchpadMediaAction> touchpadMediaAction; // [rsp+38h] [rbp+10h] BYREF

  v9 = mediaCommand;
  *a3 = 0LL;
  touchpadMediaAction.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchpadMediaAction);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadMediaAction,TouchpadMediaAction,enum MediaPlaybackCommands &>(
         &touchpadMediaAction.ptr_,
         &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 83;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp", v4);
    goto LABEL_6;
  }
  v4 = touchpadMediaAction.ptr_->QueryInterface(
         touchpadMediaAction.ptr_,
         &GUID_f4432814_d2e0_4eef_b182_7edcabc442ff,
         a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 84;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchpadMediaAction);
  return v5;
}
