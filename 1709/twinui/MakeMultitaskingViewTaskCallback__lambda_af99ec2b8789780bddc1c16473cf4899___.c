/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___ @ 0x1803ECA28
 * Callers:
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803EE154 (-_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geome.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___::CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___ @ 0x1803ECAC0 (CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___--CMultitaskingViewTask.c)
 */

__int64 __fastcall MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899_(
        IMultitaskingViewTaskCallback **ppCallback,
        const CSnapAssistControllerBase::_ShowSnapAssist::__l11::<lambda_af99ec2b8789780bddc1c16473cf4899> *lambda)
{
  unsigned int v2; // ebx
  const CSnapAssistControllerBase::_ShowSnapAssist::__l11::<lambda_af99ec2b8789780bddc1c16473cf4899> *v4; // rax
  IMultitaskingViewTaskCallback *v5; // rax
  IMultitaskingViewTaskCallback *v6; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spCallback; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppCallback = 0LL;
  v4 = (const CSnapAssistControllerBase::_ShowSnapAssist::__l11::<lambda_af99ec2b8789780bddc1c16473cf4899> *)operator new(0x60uLL, &std::nothrow);
  if ( v4
    && (CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___::CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___(v4),
        v5) )
  {
    v6 = v5 + 5;
    spCallback.ptr_ = v6;
  }
  else
  {
    v6 = 0LL;
    spCallback.ptr_ = 0LL;
  }
  if ( v6 )
  {
    spCallback.ptr_ = 0LL;
    *ppCallback = v6;
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x39u,
      "Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCallback);
  return v2;
}
