/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x18009D644
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        IRudeWindowWin32Functions *win32,
        HWND__ *window)
{
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-CCh] BYREF
  HWND__ *v12; // [rsp+38h] [rbp-C8h] BYREF
  tagRECT windowRect; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[11]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t className[264]; // [rsp+100h] [rbp+0h] BYREF
  wchar_t windowName[264]; // [rsp+310h] [rbp+210h] BYREF

  memset_0(className, 0, 0x208uLL);
  win32->GetClassNameW(win32, window, className, 260);
  memset_0(windowName, 0, 0x208uLL);
  win32->InternalGetWindowText(win32, window, windowName, 260);
  *(_QWORD *)&windowRect.left = 0LL;
  *(_QWORD *)&windowRect.right = 0LL;
  win32->GetWindowRectForFullscreenCheck(win32, window, &windowRect);
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       v6,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v12;
    v12 = window;
    _TlgData[2].Size = 8;
    TlgCreateWsz(&_TlgData[3], className);
    TlgCreateWsz(&_TlgData[4], windowName);
    v8 = win32->GetStyleFromWindow(win32, window);
    _TlgData[5].Reserved = 0;
    v10 = v8;
    _TlgData[5].Size = 4;
    _TlgData[5].Ptr = (unsigned __int64)&v10;
    v9 = win32->GetExStyleFromWindow(win32, window);
    _TlgData[6].Reserved = 0;
    _TlgData[7].Reserved = 0;
    _TlgData[8].Reserved = 0;
    _TlgData[9].Reserved = 0;
    _TlgData[10].Reserved = 0;
    v11 = v9;
    _TlgData[6].Ptr = (unsigned __int64)&v11;
    _TlgData[7].Ptr = (unsigned __int64)&windowRect;
    _TlgData[8].Ptr = (unsigned __int64)&windowRect.top;
    _TlgData[9].Ptr = (unsigned __int64)&windowRect.right;
    _TlgData[10].Ptr = (unsigned __int64)&windowRect.bottom;
    _TlgData[6].Size = 4;
    _TlgData[7].Size = 4;
    _TlgData[8].Size = 4;
    _TlgData[9].Size = 4;
    _TlgData[10].Size = 4;
    TlgWrite(m_providerHandle, (char *)&TlgEvent_836._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0xBu, _TlgData);
  }
}
