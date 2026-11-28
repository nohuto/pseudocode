/*
 * XREFs of sub_1803CD80C @ 0x1803CD80C
 * Callers:
 *     sub_1803CE6E0 @ 0x1803CE6E0 (sub_1803CE6E0.c)
 * Callees:
 *     sub_1803CDA70 @ 0x1803CDA70 (sub_1803CDA70.c)
 *     sub_1803CDD00 @ 0x1803CDD00 (sub_1803CDD00.c)
 *     sub_1803CDF9C @ 0x1803CDF9C (sub_1803CDF9C.c)
 *     sub_1803CE0B4 @ 0x1803CE0B4 (sub_1803CE0B4.c)
 *     sub_1803CE1B0 @ 0x1803CE1B0 (sub_1803CE1B0.c)
 *     sub_1803CE2C0 @ 0x1803CE2C0 (sub_1803CE2C0.c)
 *     sub_1803CE4C8 @ 0x1803CE4C8 (sub_1803CE4C8.c)
 *     sub_1803CE688 @ 0x1803CE688 (sub_1803CE688.c)
 */

LONG_PTR __fastcall sub_1803CD80C(LPUNKNOWN punk, HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  if ( Msg <= 0x87 )
  {
    if ( Msg == 135 )
      return 4LL;
    if ( Msg != 2 )
    {
      if ( Msg == 7 )
      {
        sub_1803CE2C0();
      }
      else if ( Msg == 8 )
      {
        LODWORD(punk[34].lpVtbl) = 0;
        sub_1803CE4C8(punk, 0LL, 4LL);
        if ( !LODWORD(punk[19].lpVtbl) )
          IUnknown_OnFocusChangeIS(punk[10].lpVtbl, &punk[6], 0LL);
      }
      else
      {
        if ( Msg == 15 )
          return sub_1803CE1B0();
        if ( Msg != 24 )
        {
          if ( Msg == 61 )
          {
            if ( (_DWORD)lParam == -4 )
              return LresultFromObject(&stru_1805FAF58, wParam, punk);
          }
          else if ( Msg == 71 )
          {
            sub_1803CDA70(punk, hWnd);
          }
          return DefWindowProcW(hWnd, Msg, wParam, lParam);
        }
        HIDWORD(punk[34].lpVtbl) = wParam;
      }
      return 0LL;
    }
    SetWindowLongPtrW(hWnd, 0, 0LL);
    punk[20].lpVtbl = 0LL;
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg != 256 )
  {
    switch ( Msg )
    {
      case 0x128u:
        WORD2(punk[38].lpVtbl) = SendMessageW((HWND)punk[21].lpVtbl, 0x129u, 0LL, 0LL);
        InvalidateRect(hWnd, 0LL, 0);
        break;
      case 0x200u:
        sub_1803CE0B4(punk, hWnd, (unsigned int)(__int16)lParam, (unsigned int)SWORD1(lParam));
        return 0LL;
      case 0x201u:
        SetCapture((HWND)punk[20].lpVtbl);
        LODWORD(punk[33].lpVtbl) = 1;
        return 0LL;
      case 0x202u:
        sub_1803CDF9C(punk, hWnd, (unsigned int)(__int16)lParam, (unsigned int)SWORD1(lParam));
        return 0LL;
      case 0x215u:
        LODWORD(punk[33].lpVtbl) = 0;
        break;
      case 0x2A3u:
        HIDWORD(punk[33].lpVtbl) = 0;
        sub_1803CE688(punk, &punk[31]);
        sub_1803CE4C8(punk, 0LL, 2LL);
        break;
    }
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  return sub_1803CDD00(punk);
}
