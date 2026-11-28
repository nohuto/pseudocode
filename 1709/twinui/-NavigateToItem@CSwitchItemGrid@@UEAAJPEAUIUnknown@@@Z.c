/*
 * XREFs of ?NavigateToItem@CSwitchItemGrid@@UEAAJPEAUIUnknown@@@Z @ 0x1802FE870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCompareToItemData@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareToItemData@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1802FDCD0 (--$FindEx@VCompareToItemData@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Mi.c)
 */

__int64 __fastcall CSwitchItemGrid::NavigateToItem(CSwitchItemGrid *this, IUnknown *pItemData)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *v3; // r8
  HRESULT v4; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUnknown> v7; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v8; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 iChildElement; // [rsp+60h] [rbp+18h] BYREF

  v8.ptr_ = 0LL;
  v7.ptr_ = pItemData;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v7);
  v4 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::FindEx<CompareToItemData>(
         (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare> *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity,
         (const CompareToItemData *)&v7,
         v3,
         &iChildElement);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v8);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(float *, _QWORD))(*(_QWORD *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity
                                            + 288LL))(
      &this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity,
      *(_QWORD *)(*(_QWORD *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity
                + 8 * iChildElement));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1EAu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v4);
    return (unsigned int)v4;
  }
}
