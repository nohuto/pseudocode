/*
 * XREFs of ?ShowVolumePanel@TouchpadVolumeGestureHandler@@AEAAJK@Z @ 0x18043F450
 * Callers:
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x18043F1E0 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::ShowVolumePanel(
        TouchpadVolumeGestureHandler *this,
        unsigned int appCommand)
{
  ULONGLONG TickCount64; // rax
  unsigned __int64 v5; // rdi
  HRESULT v6; // eax
  unsigned int v7; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  TickCount64 = GetTickCount64();
  v5 = TickCount64;
  if ( !this->m_lastVolumeFlyoutTime || TickCount64 - this->m_lastVolumeFlyoutTime > 0x3E8 )
  {
    v6 = this->m_audioFlyoutController.ptr_->Show(this->m_audioFlyoutController.ptr_, 0, appCommand);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x61u,
        "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        v6);
      return v7;
    }
    this->m_lastVolumeFlyoutTime = v5;
  }
  return 0LL;
}
