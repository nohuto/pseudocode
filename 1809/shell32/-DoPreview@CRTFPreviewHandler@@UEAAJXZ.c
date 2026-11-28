/*
 * XREFs of ?DoPreview@CRTFPreviewHandler@@UEAAJXZ @ 0x1802E2CB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?IsStreamUTF8@@YAHPEAUIStream@@@Z @ 0x1802E2E4C (-IsStreamUTF8@@YAHPEAUIStream@@@Z.c)
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x1802E319C (-_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CRTFPreviewHandler::DoPreview(CRTFPreviewHandler *this)
{
  int PreviewerWindow; // ebp
  bool v3; // cf
  unsigned int v4; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v7[4]; // [rsp+28h] [rbp-20h]

  if ( *((_QWORD *)this + 8) || !*((_QWORD *)this + 12) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    PreviewerWindow = CRTFPreviewHandler::_CreatePreviewerWindow(this);
    if ( PreviewerWindow >= 0 )
    {
      v3 = *((_DWORD *)this + 9) != 0;
      v7[0] = 0;
      lParam = (LPARAM)this;
      *(_QWORD *)&v7[1] = CRTFPreviewHandler::_StreamInCallback;
      v4 = v3 + 1;
      if ( !*((_DWORD *)this + 9) )
      {
        if ( *((_DWORD *)this + 10) )
        {
          v4 |= 0x10u;
        }
        else if ( (unsigned int)IsStreamUTF8(*((struct IStream **)this + 12)) )
        {
          v4 |= 0xFDE90020;
        }
      }
      SendMessageW(*((HWND *)this + 8), 0x449u, v4, (LPARAM)&lParam);
    }
  }
  return (unsigned int)PreviewerWindow;
}
