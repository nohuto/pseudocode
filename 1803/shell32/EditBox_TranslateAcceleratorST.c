/*
 * XREFs of EditBox_TranslateAcceleratorST @ 0x18047D3C8
 * Callers:
 *     ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z @ 0x18038AFE8 (-TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EditBox_TranslateAcceleratorST(MSG *lpMsg)
{
  int KeyState; // ecx
  WPARAM wParam; // rax
  bool v5; // zf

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
    if ( (unsigned int)wParam > 0x56 )
    {
      if ( (_DWORD)wParam == 88 || (_DWORD)wParam == 90 )
        goto LABEL_24;
      v5 = (_DWORD)wParam == 115;
    }
    else
    {
      if ( (_DWORD)wParam == 86 )
        goto LABEL_24;
      if ( (unsigned int)wParam < 0x23 )
        return 1LL;
      if ( (unsigned int)wParam <= 0x28 )
        goto LABEL_24;
      if ( (unsigned int)wParam <= 0x2C )
        return 1LL;
      if ( (unsigned int)wParam <= 0x2E || (_DWORD)wParam == 65 )
        goto LABEL_24;
      v5 = (_DWORD)wParam == 67;
    }
    if ( !v5 )
      return 1LL;
    goto LABEL_24;
  }
  if ( lpMsg->message != 258 )
    return 1LL;
LABEL_24:
  TranslateMessage(lpMsg);
  DispatchMessageW(lpMsg);
  return 0LL;
}
