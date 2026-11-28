/*
 * XREFs of ?TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180433F08
 * Callers:
 *     ?ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z @ 0x180424D80 (-ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@UtagPOINT.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z @ 0x180425128 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VTabletModeInputHandler@@V1@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPEAUITabletModeInputCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeInputHandler@@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPEAUITabletModeInputCallback@@@Z @ 0x180433B2C (--$MakeAndInitialize@VTabletModeInputHandler@@V1@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPE.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeInputHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180433C70 (-InternalRelease@-$ComPtr@VTabletModeInputHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall TabletModeInputHandler_CreateInstance(
        SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE source,
        ITabletModeInputCallback *inputCallback,
        const _GUID *ppv,
        TabletModeInputHandler **a4)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  const _GUID *v7; // rcx
  TabletModeInputHandler *v8; // rcx
  TabletModeInputHandler *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE v12; // [rsp+30h] [rbp+8h] BYREF
  ITabletModeInputCallback *v13; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<TabletModeInputHandler> inputHandler; // [rsp+40h] [rbp+18h] BYREF

  v13 = inputCallback;
  v12 = source;
  *a4 = 0LL;
  inputHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<TabletModeInputHandler>::InternalRelease(&inputHandler);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<TabletModeInputHandler,TabletModeInputHandler,enum SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE &,ITabletModeInputCallback * &>(
         &inputHandler.ptr_,
         &v12,
         &v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(&GUID_99b8fb78_443a_4d60_9b48_66d509e3ce21, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = inputHandler.ptr_;
      *a4 = inputHandler.ptr_;
      ptr->AddRef(ptr);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v7, v7) )
    {
      v8 = inputHandler.ptr_;
      v6 = 0;
      *a4 = inputHandler.ptr_;
      v8->AddRef(v8);
    }
    else
    {
      v6 = -2147467262;
    }
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB6u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp",
        v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB5u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<TabletModeInputHandler>::InternalRelease(&inputHandler);
  return (unsigned int)v6;
}
