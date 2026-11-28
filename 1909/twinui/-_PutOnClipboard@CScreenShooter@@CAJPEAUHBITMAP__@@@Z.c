/*
 * XREFs of ?_PutOnClipboard@CScreenShooter@@CAJPEAUHBITMAP__@@@Z @ 0x18044EB20
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044E36C (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

__int64 __fastcall CScreenShooter::_PutOnClipboard(HBITMAP h)
{
  signed int Error; // ebx
  HWND DesktopWindow; // rax
  HANDLE v4; // rax
  void *v5; // rdi
  _BYTE pv[4]; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+34h] [rbp-24h]
  int cy; // [rsp+38h] [rbp-20h]

  Error = -2147418113;
  memset_0(pv, 0, 0x20uLL);
  if ( GetObjectW(h, 32, pv) != 32 )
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
    v4 = CopyImage(h, 0, v8, cy, 0);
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
