/*
 * XREFs of ?OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z @ 0x1804329B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x180432094 (-CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x1804334E8 (-UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z.c)
 */

__int64 __fastcall AppResizeView::OnPointerUp(AppResizeView *this, unsigned int __formal, Geometry::CPoint *point)
{
  AppResizeView *v4; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Geometry::CPoint v9; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->m_appResizeData.ptr_) )
    return 0LL;
  v4 = (AppResizeView *)((char *)this - 32);
  v9 = *point;
  AppResizeView::UpdateAppResizeData((AppResizeView *)((char *)this - 32), &v9, None);
  v9 = *point;
  v5 = AppResizeView::CommitResize(v4, &v9);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xDFu, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v5);
  return v6;
}
