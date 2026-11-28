/*
 * XREFs of ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x180016DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMessageNotificationHolder::OnMessage(
        CMessageNotificationHolder *this,
        __int64 msg,
        unsigned __int64 wParam,
        __int64 lParam)
{
  unsigned __int64 celem; // r10
  __int64 result; // rax

  celem = this->_msgs._celem;
  result = 0LL;
  if ( celem )
  {
    while ( this->_msgs._parray[result] != (_DWORD)msg )
    {
      if ( ++result >= celem )
        return 0LL;
    }
    this->_spNotify.ptr_->OnMessage(this->_spNotify.ptr_, msg, wParam, lParam);
    return 0LL;
  }
  return result;
}
