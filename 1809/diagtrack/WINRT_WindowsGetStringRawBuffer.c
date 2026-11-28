/*
 * XREFs of WINRT_WindowsGetStringRawBuffer @ 0x18000CE30
 * Callers:
 *     _wil::details::ResultFromCppWinRTException_::_1_::catch$2 @ 0x18003C5CA (_wil--details--ResultFromCppWinRTException_--_1_--catch$2.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PCWSTR __stdcall WINRT_WindowsGetStringRawBuffer(HSTRING string, UINT32 *length)
{
  return WindowsGetStringRawBuffer(string, length);
}
