/*
 * XREFs of ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x18053B598
 * Callers:
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180539214 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1800A1B3C (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18053AC98 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 */

__int64 __fastcall CMenuBand::_HandleAccelerators(CMenuBand *this, struct tagMSG *a2)
{
  HWND *v2; // rax
  HWND *v4; // rcx
  WPARAM wParam_low; // rsi
  HWND v7; // rdi
  HWND v8; // r15
  const struct _GUID *v9; // r8
  int v10; // ebp
  int v11; // eax
  LPARAM v12; // r9
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v15; // [rsp+28h] [rbp-40h] BYREF

  v2 = (HWND *)*((_QWORD *)this + 27);
  v4 = (HWND *)*((_QWORD *)this + 28);
  wParam_low = LOWORD(a2->wParam);
  v7 = v4[2];
  v8 = v2[2];
  if ( !*((_QWORD *)this + 29) )
  {
    CMenuBand::SetTracked(this, v2);
    v2 = (HWND *)*((_QWORD *)this + 27);
    v4 = (HWND *)*((_QWORD *)this + 28);
  }
  if ( v2 != v4 )
  {
    lParam = 0LL;
    *((_DWORD *)this + 84) |= 0x100000u;
    SendMessageW(v8, 0x45Fu, wParam_low, (LPARAM)&lParam + 4);
    SendMessageW(v7, 0x45Fu, wParam_low, (LPARAM)&lParam);
    v10 = HIDWORD(lParam);
    if ( SHIDWORD(lParam) > 0 == (int)lParam > 0 )
    {
      if ( SHIDWORD(lParam) <= 0 )
      {
        if ( (*((_DWORD *)this + 84) & 0x10000) != 0 )
          MessageBeep(0);
        else
          CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v9);
      }
    }
    else
    {
      if ( (int)lParam > 0 )
        v10 = lParam;
      else
        v7 = v8;
      a2->message = 0;
      SendMessageW(v7, 0x45Au, wParam_low, (LPARAM)&v15);
      v11 = SendMessageW(v7, 0x419u, (int)v15, 0LL);
      v12 = 324LL;
      if ( v10 != 1 )
        v12 = 68LL;
      SendMessageW(v7, 0x45Eu, v11, v12);
    }
    *((_DWORD *)this + 84) &= ~0x100000u;
  }
  return 0LL;
}
