/*
 * XREFs of ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x18038727C
 * Callers:
 *     ?OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18037C4A0 (-OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180089B18 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDisplayElement::GetHotZone(CDisplayElement *this, __int64 a2, struct tagRECT *a3)
{
  struct HGADGET__ *DisplayNode; // rax
  HWND hWnd; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  GetGadgetRect(DisplayNode, a3, 4LL);
  if ( *((_QWORD *)this + 27) )
  {
    if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
    {
      GetClientRect(hWnd, &Rect);
      (*(void (__fastcall **)(_QWORD, HWND, struct tagRECT *, tagRECT *, int))(**((_QWORD **)this + 27) + 80LL))(
        *((_QWORD *)this + 27),
        hWnd,
        a3,
        &Rect,
        2);
    }
  }
}
