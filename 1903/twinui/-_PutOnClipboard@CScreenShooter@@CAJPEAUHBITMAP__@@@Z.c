/*
 * XREFs of ?_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z @ 0x18044F460
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044ECAC (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall CScreenShooter::_PutOnClipboard(HBITMAP__ *hbm)
{
  HRESULT Error; // ebx
  HWND DesktopWindow; // rax
  HANDLE v4; // rax
  void *v5; // rdi
  tagBITMAP bm; // [rsp+30h] [rbp-28h] BYREF

  Error = -2147418113;
  memset_0(&bm, 0, sizeof(bm));
  if ( GetObjectW(hbm, 32, &bm) != 32 )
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
    v4 = CopyImage(hbm, 0, bm.bmWidth, bm.bmHeight, 0);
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
