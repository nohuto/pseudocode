/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265___ @ 0x1802A4680
 * Callers:
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x1802A63C4 (-_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265___::CMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265___ @ 0x1802A4864 (CMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265___--CMultitaskingViewTask.c)
 */

__int64 __fastcall MakeMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265_(
        IMultitaskingViewTaskCallback **ppCallback,
        const InputGlobalToolHandler::_BringUpMultitaskView::__l91::<lambda_8fe396d3798f23b5401d4b293f46d265> *lambda)
{
  unsigned int v2; // ebx
  const InputGlobalToolHandler::_BringUpMultitaskView::__l91::<lambda_8fe396d3798f23b5401d4b293f46d265> *v4; // rax
  IMultitaskingViewTaskCallback *v5; // rax
  IMultitaskingViewTaskCallback *v6; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spCallback; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppCallback = 0LL;
  v4 = (const InputGlobalToolHandler::_BringUpMultitaskView::__l91::<lambda_8fe396d3798f23b5401d4b293f46d265> *)operator new(0x48uLL, &std::nothrow);
  if ( v4
    && (CMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265___::CMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265___(v4),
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
      "shell\\twinui\\multitaskingview\\idl\\multitaskingviewtask.h",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCallback);
  return v2;
}
