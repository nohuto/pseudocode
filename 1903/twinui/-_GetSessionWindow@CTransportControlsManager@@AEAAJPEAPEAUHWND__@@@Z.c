/*
 * XREFs of ?_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18041071C
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18040EF28 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsManager::_GetSessionWindow(
        CTransportControlsManager *this,
        HWND__ **pSessionWindow)
{
  INowPlayingSession *ptr; // rcx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_spCurrentSession.ptr_;
  if ( !ptr )
  {
    v3 = -2147023728;
    v4 = 574;
    goto LABEL_5;
  }
  v3 = ptr->get_HWND(ptr, pSessionWindow);
  if ( v3 < 0 )
  {
    v4 = 572;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp", v3);
  }
  return (unsigned int)v3;
}
