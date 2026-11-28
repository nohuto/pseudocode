/*
 * XREFs of ?_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z @ 0x18041C390
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18041BB58 (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CScreenShooter::_PutOnClipboard(HBITMAP h)
{
  signed int Error; // ebx
  HWND DesktopWindow; // rax
  HANDLE v4; // rax
  void *v5; // rdi
  int v7[10]; // [rsp+30h] [rbp-28h] BYREF

  memset(v7, 0, 32);
  Error = -2147418113;
  if ( GetObjectW(h, 32, v7) != 32 )
    return (unsigned int)Error;
  DesktopWindow = GetDesktopWindow();
  if ( !OpenClipboard(DesktopWindow) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( EmptyClipboard() )
  {
    Error = 0;
LABEL_7:
    v4 = CopyImage(h, 0, v7[1], v7[2], 0);
    v5 = v4;
    if ( v4 )
    {
      Error = SetClipboardData(2u, v4) ? 0 : ResultFromKnownLastError();
      if ( Error < 0 )
        DeleteObject(v5);
    }
    goto LABEL_13;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_7;
LABEL_13:
  if ( !CloseClipboard() && Error >= 0 )
    return (unsigned int)ResultFromKnownLastError();
  return (unsigned int)Error;
}
