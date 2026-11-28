/*
 * XREFs of ObservablePropertyCallback__lambda_dcff52c4f625f8ebd2d760e1ea2509df___::Run @ 0x180301BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1803021C0 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     ?_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ @ 0x180302334 (-_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ.c)
 */

void __fastcall ObservablePropertyCallback__lambda_dcff52c4f625f8ebd2d760e1ea2509df___::Run(__int64 a1)
{
  CGITCookieObject *v1; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<CGITCookieObject> v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(CGITCookieObject **)(*(_QWORD *)(a1 + 16) + 16LL);
  v3.ptr_ = v1;
  if ( v1 )
  {
    v1->AddRef(v1);
    CVirtualDesktopBarElement::_UpdateScrollElementVisibility((CVirtualDesktopBarElement *)v1);
    CVirtualDesktopBarElement::_LayoutBackground((CVirtualDesktopBarElement *)v1);
    v1->Release(v1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Du,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      -2147220991);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v3);
  }
}
