/*
 * XREFs of ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z @ 0x1800D48C4
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D5460 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?Hide@CMultitaskingViewFrame@@UEAAJXZ @ 0x1802F4A30 (-Hide@CMultitaskingViewFrame@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::_CloakWindow(CMultitaskingViewFrame *this, bool fCloak)
{
  HWND__ *hwnd; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int fValue; // [rsp+38h] [rbp+10h] BYREF

  hwnd = this->_hwnd;
  fValue = fCloak;
  v3 = DwmSetWindowAttribute(hwnd, 0xDu, &fValue, 4u);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x2D9u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v3);
  return v4;
}
