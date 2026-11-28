/*
 * XREFs of ?VirtualDesktopRemoveAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBUVirtualDesktopMetrics@@HAEBU_GUID@@PEAPEAX@Z @ 0x18031490C
 * Callers:
 *     ?ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x180310930 (-ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableIt.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItemCloseAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18030C1EC (-InternalRelease@-$ComPtr@VSwitchItemCloseAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VVirtualDesktopRemoveAnimationCoordinator@@V1@AEBUVirtualDesktopMetrics@@AEAHAEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopRemoveAnimationCoordinator@@AEBUVirtualDesktopMetrics@@AEAHAEAPEAUISwitchThumbnailFactory@@@Z @ 0x1803143C8 (--$MakeAndInitialize@VVirtualDesktopRemoveAnimationCoordinator@@V1@AEBUVirtualDesktopMetrics@@AE.c)
 */

__int64 __fastcall VirtualDesktopRemoveAnimationCoordinator_CreateInstance(
        ISwitchThumbnailFactory *pFactory,
        const VirtualDesktopMetrics *metrics,
        int desktopBarHeight,
        const _GUID *ppv,
        void **pFactory_0)
{
  void **v5; // rdi
  HRESULT v7; // eax
  HRESULT v8; // ebx
  const _GUID *v9; // rcx
  VirtualDesktopRemoveAnimationCoordinator *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  ISwitchThumbnailFactory *v13; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopRemoveAnimationCoordinator> spThis; // [rsp+48h] [rbp+20h] BYREF

  v14 = desktopBarHeight;
  v13 = pFactory;
  v5 = pFactory_0;
  spThis.ptr_ = 0LL;
  *pFactory_0 = 0LL;
  Microsoft::WRL::ComPtr<SwitchItemCloseAnimationCoordinator>::InternalRelease(&spThis);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopRemoveAnimationCoordinator,VirtualDesktopRemoveAnimationCoordinator,VirtualDesktopMetrics const &,int &,ISwitchThumbnailFactory * &>(
         &spThis.ptr_,
         metrics,
         &v14,
         &v13);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *v5 = 0LL;
    if ( InlineIsEqualGUID(&GUID_ea7f7ba6_4c6a_4191_9c06_24520bc6be9e, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *v5 = spThis.ptr_;
      ptr->AddRef(ptr);
      v8 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, v9) )
      {
        v8 = 0;
        *v5 = spThis.ptr_;
      }
      else
      {
        v8 = -2147467262;
      }
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x7Cu,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
          v8);
      else
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Bu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
      v7);
  }
  Microsoft::WRL::ComPtr<SwitchItemCloseAnimationCoordinator>::InternalRelease(&spThis);
  return (unsigned int)v8;
}
