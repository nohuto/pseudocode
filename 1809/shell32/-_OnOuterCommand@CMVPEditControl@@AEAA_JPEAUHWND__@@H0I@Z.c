/*
 * XREFs of ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1802FAF94
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802FB858 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ @ 0x1802F7C7C (-_DetectUserChanges@CMVPEditControl@@AEAAJXZ.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x1802F8580 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1802FC3C0 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1802FCA0C (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1802FCC70 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

LRESULT __fastcall CMVPEditControl::_OnOuterCommand(
        CMVPEditControl *this,
        HWND hWnd,
        UINT Msg,
        LPARAM lParam,
        unsigned int a5)
{
  __int64 v5; // rsi
  unsigned __int16 v6; // di
  int v10; // ebp
  char v11; // al
  struct _charrange v13; // [rsp+20h] [rbp-48h] BYREF

  v5 = 0LL;
  v6 = Msg;
  v10 = 1;
  if ( a5 )
  {
    if ( Msg == 256 && a5 == 1024 )
    {
      v11 = *((_BYTE *)this + 704);
      if ( (v11 & 2) == 0 )
      {
        if ( (v11 & 1) != 0 )
        {
          *((_BYTE *)this + 704) = v11 & 0xFE;
          CMVPEditControl::_UpdateCurrentText(this);
          CMVPEditControl::_UpdateSnapshots(this);
        }
        else
        {
          CMVPEditControl::_DetectUserChanges(this);
        }
      }
      v10 = 0;
    }
  }
  else if ( Msg == 177 )
  {
    v13.cpMax = -1;
    v13.cpMin = 0;
    CMVPEditControl::_SetSelEx(this, &v13);
  }
  else if ( Msg == 400 )
  {
    CMVPEditControl::_ExpandSelectedTokens(this);
  }
  else if ( Msg - 768 <= 4 )
  {
    SendMessageW(*((HWND *)this + 44), Msg, 0LL, 0LL);
    return DefWindowProcW(hWnd, 0x111u, (unsigned __int16)a5 | ((unsigned __int64)v6 << 16), lParam);
  }
  if ( v10 )
    return DefWindowProcW(hWnd, 0x111u, (unsigned __int16)a5 | ((unsigned __int64)v6 << 16), lParam);
  return v5;
}
