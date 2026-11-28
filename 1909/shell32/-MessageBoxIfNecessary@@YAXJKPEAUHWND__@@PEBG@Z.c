/*
 * XREFs of ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x18047CC10
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047BBAC (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetWininetError@@YAHKHPEAGK@Z @ 0x18047C7CC (-GetWininetError@@YAHKHPEAGK@Z.c)
 */

void __fastcall MessageBoxIfNecessary(DWORD dwMessageId, int a2, HWND a3, const unsigned __int16 *a4)
{
  WCHAR lpBuffer[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-238h] BYREF

  LoadStringW(g_hinst, 5890 - (a2 != 1), Buffer, 260);
  if ( (dwMessageId & 0x1FFF0000) == 0xC0000
    || (dwMessageId & 0x1FFF0000) == 0x70000 && (unsigned int)(unsigned __int16)dwMessageId - 12000 <= 0xBE )
  {
    if ( (unsigned int)GetWininetError((unsigned __int16)dwMessageId, a2 == 1, (char *)lpBuffer) )
      ShellMessageBoxW(g_hinst, a3, L"%1", Buffer, 0x1010u, lpBuffer);
  }
  else if ( (dwMessageId & 0x1FFF0000) != 0x40000 && dwMessageId != -2147023673 )
  {
    if ( FormatMessageW(0x1200u, 0LL, dwMessageId, 0, lpBuffer, 0x104u, 0LL) )
      ShellMessageBoxW(g_hinst, a3, lpBuffer, Buffer, 0x1010u, a4);
  }
}
