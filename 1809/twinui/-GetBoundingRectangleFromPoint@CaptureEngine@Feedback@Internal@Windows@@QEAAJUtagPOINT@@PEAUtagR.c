/*
 * XREFs of ?GetBoundingRectangleFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@PEAUtagRECT@@@Z @ 0x180222560
 * Callers:
 *     _lambda_d2c9321b82a99ef8f65fad767dc5e1cc_::operator() @ 0x18021BF40 (_lambda_d2c9321b82a99ef8f65fad767dc5e1cc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18022422C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Feedback::CaptureEngine::GetBoundingRectangleFromPoint(
        Windows::Internal::Feedback::CaptureEngine *this,
        struct tagPOINT a2,
        struct tagRECT *a3)
{
  __int64 v5; // rdi
  int v6; // ebx
  const char *v7; // rax
  __int64 v8; // rdx
  const char *v10; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  v5 = *(_QWORD *)this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v6 = (*(__int64 (__fastcall **)(__int64, struct tagPOINT, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, a2, &v12);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v12 + 344LL))(v12, a3);
    if ( v6 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = "Could not get bounding rectangle from element.";
    v8 = 172LL;
  }
  else
  {
    v7 = "Could not get element from Point.";
    v8 = 170LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)(unsigned int)v6,
    (int)v7,
    v10);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v6;
}
