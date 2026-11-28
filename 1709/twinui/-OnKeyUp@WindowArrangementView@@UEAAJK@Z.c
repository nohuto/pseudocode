/*
 * XREFs of ?OnKeyUp@WindowArrangementView@@UEAAJK@Z @ 0x18042F230
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x18042DEE8 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 */

__int64 __fastcall WindowArrangementView::OnKeyUp(WindowArrangementView *this, unsigned int vkeyCode)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( BYTE2(this->m_placeModeBackContractCookie.m_cookie) )
    return 0LL;
  v2 = WindowArrangementView::EndDrag((WindowArrangementView *)((char *)this - 32), 0);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x196u, "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v2);
  return v3;
}
