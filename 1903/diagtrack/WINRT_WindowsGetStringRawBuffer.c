/*
 * XREFs of WINRT_WindowsGetStringRawBuffer @ 0x18000CD20
 * Callers:
 *     _wil::details::ResultFromCppWinRTException_::_1_::catch$2 @ 0x18003391A (_wil--details--ResultFromCppWinRTException_--_1_--catch$2.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180083F5C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PCWSTR __stdcall WINRT_WindowsGetStringRawBuffer(HSTRING string, UINT32 *length)
{
  return WindowsGetStringRawBuffer(string, length);
}
