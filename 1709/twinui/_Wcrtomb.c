/*
 * XREFs of _Wcrtomb @ 0x1800EFB68
 * Callers:
 *     ?_Donarrow@?$ctype@G@std@@IEBADGD@Z @ 0x180254CB0 (-_Donarrow@-$ctype@G@std@@IEBADGD@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Wcrtomb(char *s, wchar_t wchar, int *pst, const _Cvtvec *ploc)
{
  bool v4; // zf
  int result; // eax
  wchar_t WideCharStr; // [rsp+40h] [rbp-18h] BYREF
  int defused[4]; // [rsp+48h] [rbp-10h] BYREF

  v4 = ploc->_Isclocale == 0;
  WideCharStr = wchar;
  if ( !v4 )
  {
    if ( wchar <= 0xFFu )
    {
      *s = wchar;
      return 1;
    }
    goto LABEL_6;
  }
  defused[0] = 0;
  result = WideCharToMultiByte(ploc->_Page, 0, &WideCharStr, 1, s, ploc->_Mbcurmax, 0LL, defused);
  if ( !result || defused[0] )
  {
LABEL_6:
    *_errno() = 42;
    return -1;
  }
  return result;
}
