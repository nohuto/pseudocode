/*
 * XREFs of ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x180527DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800CF4C0 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_OnKey@CMenuAgent@@QEAAH_K@Z @ 0x1805285F0 (-_OnKey@CMenuAgent@@QEAAH_K@Z.c)
 */

LRESULT __fastcall CMenuAgent::MsgHook(int a1, WPARAM a2, LPARAM a3)
{
  int v6; // edi
  LONG v7; // eax
  LONG v8; // ecx
  struct CMBMsgFilter *MessageFilter; // rax
  __int64 v10; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 != 2 )
    return CallNextHookEx(g_menuagent, a1, a2, a3);
  v6 = 0;
  switch ( *(_DWORD *)(a3 + 8) )
  {
    case 0x100:
      if ( (unsigned int)CMenuAgent::_OnKey((CMenuAgent *)&g_menuagent, *(_QWORD *)(a3 + 16)) )
        return CallNextHookEx(g_menuagent, a1, a2, a3);
LABEL_13:
      LOBYTE(v6) = *(_QWORD *)(a3 + 16) == 27LL;
      dword_18067E650 = dword_18067E650 & 0xFFFFFFFE | v6;
      return CallNextHookEx(g_menuagent, a1, a2, a3);
    case 0x104:
      goto LABEL_13;
    case 0x11F:
      v10 = *(_QWORD *)(a3 + 24);
      dword_18067E654 = *(__int16 *)(a3 + 18);
      qword_18067E658 = v10;
      break;
    case 0x200:
      v7 = *(__int16 *)(a3 + 24);
      v8 = *(__int16 *)(a3 + 26);
      Point.x = v7;
      Point.y = v8;
      if ( qword_18067E660 != __PAIR64__(v8, v7) )
      {
        qword_18067E660 = (__int64)Point;
        MessageFilter = GetMessageFilter();
        GetCursorPos((LPPOINT)((char *)MessageFilter + 524));
        ScreenToClient(qword_18067E628, &Point);
        SendMessageW(
          qword_18067E628,
          *(_DWORD *)(a3 + 8),
          *(_QWORD *)(a3 + 16),
          LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16));
      }
      break;
    case 0x201:
    case 0x204:
      dword_18067E650 &= ~1u;
      break;
  }
  return CallNextHookEx(g_menuagent, a1, a2, a3);
}
