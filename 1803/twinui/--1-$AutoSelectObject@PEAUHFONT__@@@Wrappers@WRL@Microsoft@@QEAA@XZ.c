/*
 * XREFs of ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180186A40
 * Callers:
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$2 @ 0x18018AC32 (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$2.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$0 @ 0x18018B814 (_BadgeWindow--OnPaint_--_1_--dtor$0.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$1 @ 0x18018B820 (_BadgeWindow--OnPaint_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(__int64 a1)
{
  return SelectObject(*(HDC *)a1, *(HGDIOBJ *)(a1 + 8));
}
