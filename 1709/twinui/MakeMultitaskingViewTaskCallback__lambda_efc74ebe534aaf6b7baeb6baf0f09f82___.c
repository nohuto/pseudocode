/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___ @ 0x1802E6980
 * Callers:
 *     ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x1802E6CB0 (-ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___::CMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___ @ 0x1802E6A18 (CMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___--CMultitaskingViewTask.c)
 */

__int64 __fastcall MakeMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82_(
        IMultitaskingViewTaskCallback **ppCallback,
        const CAllUpViewService::ToggleAllUpView::__l14::<lambda_efc74ebe534aaf6b7baeb6baf0f09f82> *lambda)
{
  unsigned int v2; // ebx
  const CAllUpViewService::ToggleAllUpView::__l14::<lambda_efc74ebe534aaf6b7baeb6baf0f09f82> *v4; // rax
  IMultitaskingViewTaskCallback *v5; // rax
  IMultitaskingViewTaskCallback *v6; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spCallback; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppCallback = 0LL;
  v4 = (const CAllUpViewService::ToggleAllUpView::__l14::<lambda_efc74ebe534aaf6b7baeb6baf0f09f82> *)operator new(0x50uLL, &std::nothrow);
  if ( v4
    && (CMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___::CMultitaskingViewTaskCallback__lambda_efc74ebe534aaf6b7baeb6baf0f09f82___(v4),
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
