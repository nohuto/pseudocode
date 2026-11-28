/*
 * XREFs of sub_18051C06C @ 0x18051C06C
 * Callers:
 *     sub_18041CBEC @ 0x18041CBEC (sub_18041CBEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18051C06C(MSG *lpMsg)
{
  bool v2; // zf
  int KeyState; // ecx
  WPARAM wParam; // rax

  if ( lpMsg->message < 0x100 )
    return 1LL;
  if ( lpMsg->message <= 0x101 )
  {
    if ( lpMsg->wParam == 9 )
      return 1LL;
    KeyState = GetKeyState(17);
    wParam = lpMsg->wParam;
    if ( KeyState >= 0 )
    {
      if ( wParam >= 0x74 && (wParam <= 0x75 || wParam == 122) )
        return 1LL;
      goto LABEL_24;
    }
    if ( wParam > 0x73 )
      return 1LL;
    if ( (unsigned int)wParam <= 0x56 )
    {
      if ( (_DWORD)wParam != 86
        && ((unsigned int)wParam < 0x23
         || (unsigned int)wParam > 0x28
         && ((unsigned int)wParam <= 0x2C || (unsigned int)wParam > 0x2E && (_DWORD)wParam != 65 && (_DWORD)wParam != 67)) )
      {
        return 1LL;
      }
      goto LABEL_24;
    }
    if ( (_DWORD)wParam == 88 || (_DWORD)wParam == 90 )
      goto LABEL_24;
    v2 = (_DWORD)wParam == 115;
  }
  else
  {
    v2 = lpMsg->message == 258;
  }
  if ( !v2 )
    return 1LL;
LABEL_24:
  TranslateMessage(lpMsg);
  DispatchMessageW(lpMsg);
  return 0LL;
}
