/*
 * XREFs of ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x1800A2B9C
 * Callers:
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1800A2A94 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18011EB6C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180459828 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CExecuteItem::SetInvokePointFromHWND(CExecuteItem *this, HWND hwnd)
{
  int left; // eax
  tagRECT rect; // [rsp+20h] [rbp-28h] BYREF

  if ( GetWindowRect(hwnd, &rect) )
  {
    left = rect.left;
    this->_invokeInfo.fMask |= 0x20000000u;
    this->_invokeInfo.ptInvoke.x = left;
    this->_invokeInfo.ptInvoke.y = rect.top;
  }
}
