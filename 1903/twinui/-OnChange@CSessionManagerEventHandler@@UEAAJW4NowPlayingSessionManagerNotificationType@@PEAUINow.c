/*
 * XREFs of ?OnChange@CSessionManagerEventHandler@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1804112A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dq @ 0x1803A86AC (WPP_SF_dq.c)
 */

HRESULT __fastcall CSessionManagerEventHandler::OnChange(
        CSessionManagerEventHandler *this,
        int type,
        INowPlayingSessionInfo *pInfo,
        const wchar_t *__formal)
{
  HRESULT result; // eax
  UINT v7; // edx
  HWND__ *hwnd; // [rsp+50h] [rbp+18h] BYREF

  result = pInfo->GetInfo(pInfo, &hwnd, 0LL, 0LL);
  if ( result >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, WPP_122d62e8411c377185f74ab670c84e11_Traceguids, type);
    }
    if ( type == 2 )
    {
      v7 = 1044;
    }
    else if ( type == 1 )
    {
      v7 = 1045;
    }
    else
    {
      if ( type )
        return -2147418113;
      v7 = 1046;
    }
    if ( PostMessageW(this->_hwnd, v7, 0LL, (LPARAM)hwnd) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
