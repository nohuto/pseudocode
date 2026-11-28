/*
 * XREFs of ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180207A18
 * Callers:
 *     _lambda_bbbe14e8d5fabaa6a6083332744b4cb5_::operator() @ 0x180206BE0 (_lambda_bbbe14e8d5fabaa6a6083332744b4cb5_--operator().c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180207730 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        Windows::Foundation::Rect *trayRect)
{
  wil::details::static_lazy<SingleViewExperienceLogging> *v3; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  int X; // eax
  int Y; // eax
  int v8; // [rsp+30h] [rbp-79h] BYREF
  int v9; // [rsp+34h] [rbp-75h] BYREF
  int Width; // [rsp+38h] [rbp-71h] BYREF
  int Height; // [rsp+3Ch] [rbp-6Dh] BYREF
  unsigned int uEdge; // [rsp+40h] [rbp-69h] BYREF
  _AppBarData abd; // [rsp+48h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+80h] [rbp-29h] BYREF

  abd.cbSize = 48;
  memset_0(&abd.hWnd, 0, 0x28uLL);
  if ( !(unsigned int)SHAppBarMessage(5u, &abd) )
    return 0LL;
  if ( abd.uEdge )
  {
    if ( abd.uEdge == 1 )
    {
LABEL_6:
      trayRect->Height = 0.0;
      goto LABEL_9;
    }
    if ( abd.uEdge != 2 )
    {
      trayRect->Y = trayRect->Y + trayRect->Height;
      goto LABEL_6;
    }
    trayRect->X = trayRect->Width + trayRect->X;
  }
  else
  {
    trayRect->Width = 0.0;
  }
LABEL_9:
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       v3,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    X = (int)trayRect->X;
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    _TlgData[6].Reserved = 0;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    _TlgData[4].Size = 4;
    v8 = X;
    _TlgData[2].Ptr = (unsigned __int64)&v8;
    Y = (int)trayRect->Y;
    _TlgData[5].Size = 4;
    _TlgData[6].Size = 4;
    v9 = Y;
    _TlgData[3].Ptr = (unsigned __int64)&v9;
    Width = (int)trayRect->Width;
    _TlgData[4].Ptr = (unsigned __int64)&Width;
    Height = (int)trayRect->Height;
    _TlgData[5].Ptr = (unsigned __int64)&Height;
    uEdge = abd.uEdge;
    _TlgData[6].Ptr = (unsigned __int64)&uEdge;
    TlgWrite(m_providerHandle, (char *)&TlgEvent_195._TlgChannel, 0LL, 0LL, 7u, _TlgData);
  }
  return 0LL;
}
