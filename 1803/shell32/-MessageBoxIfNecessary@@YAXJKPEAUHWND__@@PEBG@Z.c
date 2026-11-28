/*
 * XREFs of ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x18040B57C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18040A5F4 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetWininetError@@YAHKHPEAGK@Z @ 0x18040B150 (-GetWininetError@@YAHKHPEAGK@Z.c)
 */

void __fastcall MessageBoxIfNecessary(signed int dwMessageId, int a2, HWND a3, const unsigned __int16 *a4)
{
  int v8; // eax
  BOOL v9; // ecx
  WCHAR cText[264]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-248h] BYREF

  LoadStringW(g_hinst, 5890 - (a2 != 1), Buffer, 260);
  v8 = (dwMessageId >> 16) & 0x1FFF;
  v9 = v8 == 12;
  if ( v8 != 12
    && (dwMessageId & 0x1FFF0000) == 0x70000
    && (unsigned __int16)dwMessageId >= 0x2EE0u
    && (unsigned __int16)dwMessageId <= 0x2F9Du )
  {
    v9 = 1;
  }
  if ( v9 )
  {
    if ( (unsigned int)GetWininetError((unsigned __int16)dwMessageId, a2 == 1, (char *)cText) )
      ShellMessageBoxW(g_hinst, a3, L"%1", Buffer, 0x1010u, cText);
  }
  else if ( (dwMessageId & 0x1FFF0000) != 0x40000
         && dwMessageId != -2147023673
         && FormatMessageW(0x1200u, 0LL, dwMessageId, 0, cText, 0x104u, 0LL) )
  {
    ShellMessageBoxW(g_hinst, a3, cText, Buffer, 0x1010u, a4);
  }
}
