/*
 * XREFs of _lambda_d2c9321b82a99ef8f65fad767dc5e1cc_::operator() @ 0x18021BF40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d2c9321b82a99ef8f65fad767dc5e1cc___::Run @ 0x18021DFE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d2c9321b82a99ef8f65fad767dc5e1cc___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?GetBoundingRectangleFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@PEAUtagRECT@@@Z @ 0x180222560 (-GetBoundingRectangleFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@PEAUtagR.c)
 *     ?DrawHoverRectangle@ShadingEngine@Feedback@Internal@Windows@@QEAAJAEBUtagRECT@@@Z @ 0x180225A40 (-DrawHoverRectangle@ShadingEngine@Feedback@Internal@Windows@@QEAAJAEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d2c9321b82a99ef8f65fad767dc5e1cc_::operator()(struct tagPOINT *a1)
{
  struct tagPOINT v1; // rdi
  int BoundingRectangleFromPoint; // eax
  int v3; // ebx
  __int64 v4; // rdx
  struct tagRECT v5; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *a1;
  BoundingRectangleFromPoint = Windows::Internal::Feedback::CaptureEngine::GetBoundingRectangleFromPoint(
                                 *(Windows::Internal::Feedback::CaptureEngine **)(*(_QWORD *)a1 + 104LL),
                                 a1[1],
                                 &v5);
  v3 = BoundingRectangleFromPoint;
  if ( BoundingRectangleFromPoint >= 0 )
  {
    BoundingRectangleFromPoint = Windows::Internal::Feedback::ShadingEngine::DrawHoverRectangle(
                                   *(Windows::Internal::Feedback::ShadingEngine **)(*(_QWORD *)&v1 + 96LL),
                                   &v5);
    v3 = BoundingRectangleFromPoint;
    if ( BoundingRectangleFromPoint >= 0 )
      goto LABEL_6;
    v4 = 459LL;
  }
  else
  {
    v4 = 457LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
    (const char *)(unsigned int)BoundingRectangleFromPoint);
LABEL_6:
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x256,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)v3);
}
