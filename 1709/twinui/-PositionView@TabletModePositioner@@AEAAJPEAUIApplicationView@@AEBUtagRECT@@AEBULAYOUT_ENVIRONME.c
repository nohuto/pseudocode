/*
 * XREFs of ?PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONMENT_DETAILS@@PEAUIApplicationViewOperation@@@Z @ 0x18041F314
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::PositionView(
        TabletModePositioner *this,
        IApplicationView *viewRect,
        const tagRECT *layoutEnv,
        const LAYOUT_ENVIRONMENT_DETAILS *operation,
        IApplicationViewOperation *view)
{
  IApplicationViewOperation *v6; // rbx
  HRESULT v7; // edi
  unsigned int v8; // edx
  RECT v10; // xmm0
  HRESULT v11; // eax
  unsigned int v12; // ebx
  RECT v13; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( EqualRect(layoutEnv, &operation->rcWorkArea) )
  {
    v6 = view;
    v7 = view->SetArrangeState(view, ABVS_MAXIMIZED);
    if ( v7 < 0 )
    {
      v8 = 2317;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        v7);
      return (unsigned int)v7;
    }
  }
  else
  {
    v10 = *layoutEnv;
    v6 = view;
    v13 = v10;
    v7 = ((__int64 (__fastcall *)(IApplicationViewOperation *, RECT *))view->SetRestoreRect)(view, &v13);
    if ( v7 < 0 )
    {
      v8 = 2322;
      goto LABEL_4;
    }
    v7 = view->SetArrangeState(view, ABVS_SNAPPED);
    if ( v7 < 0 )
    {
      v8 = 2323;
      goto LABEL_4;
    }
    v7 = view->SetSnapOptions(view, 3u);
    if ( v7 < 0 )
    {
      v8 = 2324;
      goto LABEL_4;
    }
  }
  v11 = v6->SetArrangeOptions(v6, ABVSO_PRIVILEGEDOPERATIONSONLY);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x917u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    v11);
  return v12;
}
