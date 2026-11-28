/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x18009EA70
 * Callers:
 *     _lambda_39e38249e29d251299260812f130a1e7_::operator() @ 0x18009E89C (_lambda_39e38249e29d251299260812f130a1e7_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        IRudeWindowWin32Functions *win32,
        const tagRECT *monitorRect,
        bool isRude,
        HWND__ *fullscreenWindow,
        HWND__ *topWindow)
{
  HWND__ *v6; // rdi
  wil::details::static_lazy<WindowManagementLogging> *v10; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  unsigned int v12; // eax
  unsigned int v13; // eax
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // r8
  REGHANDLE RegHandle; // rcx
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v17[3]; // [rsp+34h] [rbp-CCh] BYREF
  HWND__ *v18; // [rsp+40h] [rbp-C0h] BYREF
  HWND__ *v19; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[13]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t topWindowClassName[264]; // [rsp+130h] [rbp+30h] BYREF
  wchar_t topWindowWindowName[264]; // [rsp+340h] [rbp+240h] BYREF
  bool v24; // [rsp+5B8h] [rbp+4B8h] BYREF

  v24 = isRude;
  v6 = topWindow;
  memset_0(topWindowClassName, 0, 0x208uLL);
  memset_0(topWindowWindowName, 0, 0x208uLL);
  if ( v6 )
  {
    win32->GetClassNameW(win32, v6, topWindowClassName, 260);
    win32->InternalGetWindowText(win32, v6, topWindowWindowName, 260);
  }
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       v10,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    _TlgData[6].Reserved = 0;
    _TlgData[7].Reserved = 0;
    _TlgData[8].Reserved = 0;
    _TlgData[3].Ptr = (unsigned __int64)&monitorRect->top;
    _TlgData[4].Ptr = (unsigned __int64)&monitorRect->right;
    _TlgData[5].Ptr = (unsigned __int64)&monitorRect->bottom;
    _TlgData[6].Ptr = (unsigned __int64)&v24;
    v18 = fullscreenWindow;
    _TlgData[7].Ptr = (unsigned __int64)&v18;
    _TlgData[2].Ptr = (unsigned __int64)monitorRect;
    _TlgData[8].Ptr = (unsigned __int64)&v19;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    _TlgData[4].Size = 4;
    _TlgData[5].Size = 4;
    _TlgData[6].Size = 1;
    _TlgData[7].Size = 8;
    v19 = v6;
    _TlgData[8].Size = 8;
    TlgCreateWsz(&_TlgData[9], topWindowClassName);
    TlgCreateWsz(&_TlgData[10], topWindowWindowName);
    v12 = win32->GetStyleFromWindow(win32, v6);
    _TlgData[11].Reserved = 0;
    v16 = v12;
    _TlgData[11].Size = 4;
    _TlgData[11].Ptr = (unsigned __int64)&v16;
    v13 = win32->GetExStyleFromWindow(win32, v6);
    _TlgData[12].Reserved = 0;
    v17[0] = v13;
    _TlgData[12].Ptr = (unsigned __int64)v17;
    _TlgData[12].Size = 4;
    EventDescriptor.Keyword = 0LL;
    m_pActivityData = this->m_pActivityData;
    *(_QWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_838._TlgLevel;
    _TlgData[0].Ptr = (unsigned __int64)m_providerHandle->ProviderMetadataPtr;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[1].Ptr = (unsigned __int64)&TlgEvent_838._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    RegHandle = m_providerHandle->RegHandle;
    _TlgData[1].Size = 204;
    _TlgData[1].Reserved = 1;
    v17[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, &m_pActivityData->m_Id, 0LL, 0xDu, _TlgData);
  }
}
