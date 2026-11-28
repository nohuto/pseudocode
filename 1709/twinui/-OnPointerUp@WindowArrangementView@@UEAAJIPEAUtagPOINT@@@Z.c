/*
 * XREFs of ?OnPointerUp@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z @ 0x18042F2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x18042DEE8 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x1804314F8 (-UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::OnPointerUp(
        WindowArrangementView *this,
        unsigned int __formal,
        Geometry::CPoint *point)
{
  WindowArrangementView *v3; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Geometry::CPoint v8; // [rsp+30h] [rbp+8h] BYREF

  if ( BYTE2(this->m_placeModeBackContractCookie.m_cookie) )
    return 0LL;
  HIBYTE(this->m_placeModeBackContractCookie.m_cookie) = 0;
  v3 = (WindowArrangementView *)((char *)this - 32);
  v8 = *point;
  WindowArrangementView::UpdateView((WindowArrangementView *)((char *)this - 32), &v8, Telemetry);
  v4 = WindowArrangementView::EndDrag(v3, 1);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x178u, "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v4);
  return v5;
}
